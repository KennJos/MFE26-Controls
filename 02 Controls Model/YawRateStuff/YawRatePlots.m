clc, clear;

%% Define constants

mass = 250;
inertia = 100;
t = 1.15;
l = 1.56;
wB = 0.47;
lf = (1-wB)*l;
lr = wB*l;
tireCornerStiffness = 500; % [N/rad] Cornering Stiffness, can check w/ LT if we have a tested value
wheelbase = lf+lr;

V2 = 15;

K = - mass / (2*wheelbase^2) * (lf*tireCornerStiffness - lr*tireCornerStiffness)/(tireCornerStiffness*tireCornerStiffness); %stability factor
K_ratio = max(1e-8, 1+K*V2); % to prevent negative number when V2 goes too high
w_n = 2 * wheelbase / sqrt(V2) * sqrt((tireCornerStiffness*tireCornerStiffness)/(mass*inertia)) * sqrt(K_ratio);
w_prime_n = 1.5 * w_n;
damping_ratio = (mass*(lf^2*tireCornerStiffness + lr^2*tireCornerStiffness) + 2*inertia*tireCornerStiffness)/(2*wheelbase*sqrt(mass*inertia*tireCornerStiffness^2*(K_ratio)));

%Eq 8: Mz_FF = FF_gain * delta
FF_gain = 2 * lf * tireCornerStiffness * (w_prime_n^2/w_n^2 - 1);

ss_gain = sqrt(V2)/wheelbase * 1/(K_ratio);
time_constant = mass*lf*sqrt(V2)/(2*wheelbase*tireCornerStiffness);

%Eq 5: Yaw_rate = TF * delta

B0 = ss_gain;
B1 = ss_gain*time_constant;
B2 = 0;
A0 = 1;
A1 = 2*damping_ratio/w_n;
A2 = 1/w_n^2;

G = tf([B2, B1, B0],[A2, A1, A0]);

%Eq 5: Yaw_rate = TF * delta

B0 = ss_gain;
B1 = ss_gain*time_constant;
B2 = 0;
A0 = 1;
A1 = 2*damping_ratio/(w_prime_n);
A2 = 1/(w_prime_n)^2;

% Divide everything by A2, so that A2 can be 1
B0 = ss_gain/A2;
B1 = ss_gain*time_constant/A2;
B2 = 0;
A0 = 1/A2;
A1 = 2*damping_ratio/(w_prime_n)/A2;
A2 = A2/A2;

G_prime = tf([B2, B1, B0],[A2, A1, A0]);

%% Discretization

% Define a sampling time (choose as appropriate)
Ts = 0.005;

% 1. Standard MATLAB discretization using c2d (Tustin method)
G_d = c2d(G_prime, Ts, 'tustin');

% 2. Purely mathematical discretization using the Tustin (bilinear) transform manually.
%    For a continuous TF G(s) = (B1*s + B0)/(A2*s^2 + A1*s + A0) (note B2 = 0),
%    substitute s = (2/Ts)*(z-1)/(z+1) and clear denominators.
alpha = 2/Ts;
% Substitute and multiply numerator and denominator by (z+1)^2:
% Numerator:
%   N(z) = B1*alpha*(z-1)*(z+1) + B0*(z+1)^2 
%        = [B1*alpha + B0]*z^2 + 2*B0*z + [B0 - B1*alpha]
num_d = [(B1*alpha + B0), 2*B0, (B0 - B1*alpha)];

% Denominator:
%   D(z) = A2*alpha^2*(z-1)^2 + A1*alpha*(z-1)*(z+1) + A0*(z+1)^2 
%        = [A2*alpha^2 + A1*alpha + A0]*z^2 + (-2*A2*alpha^2 + 2*A0)*z + [A2*alpha^2 - A1*alpha + A0]
den_d = [(A2*alpha^2 + A1*alpha + A0), (-2*A2*alpha^2 + 2*A0), (A2*alpha^2 - A1*alpha + A0)];

num_d = num_d ./ den_d(1);
den_d = den_d ./ den_d(1);

% Create the discrete transfer function using the derived coefficients
G_d_math = tf(num_d, den_d, Ts, 'variable','z');

%% Bode Plot Comparison

w = logspace(-1, 2, 500); % Define frequency range from 10^-1 to 10^2

figure;
% bode(G, w, 'b'); 
hold on;
bode(G_prime, w, 'r--');
bode(G_d, w, 'g');
bode(G_d_math, w, 'k');
hold off;

%legend('w/o control','reference','discrete (c2d)','discrete (manual)');
legend('reference','discrete (c2d)','discrete (manual)');
title('Bode Plot: Continuous and Discrete TFs');

%% Simulate output
SWA_input(1,:) = 0:Ts:5-Ts;
% SWA_input(:,2) = 30.*sin(2.*SWA_input(:,1));
SWA_input(2,:) = [0 * ones(1, 100), -30 * ones(1, 400), 30 * ones(1, 400), 0 * ones(1, 100)];
SWA_input(3,:) = SWA_input(2,:) .* 0.225 .* pi ./ 180;

t = SWA_input(1,:);    % Extract time vector
u = SWA_input(3,:);    % Extract input signal

yG = lsim(G, u, t);     % Simulate the output of the system
yGp = lsim(G_prime, u, t);     % Simulate the output of the system
yGpd = lsim(G_d_math, u, t);     % Simulate the output of the system
% yGd = lsim(G_d, u, t);     % Simulate the output of the system
% yGdm = lsim(G_d_math, u, t);     % Simulate the output of the system

figure;

plot(t, u, 'b', 'DisplayName', 'Input Signal'); hold on;
plot(t, yGp, 'r', 'DisplayName', 'Output Signal');
plot(t, yGpd, 'g--', 'DisplayName', 'Output Signal');

xlabel('Time (s)');
ylabel('Amplitude');
legend;
grid on;
title('System Response to Input Signal');



