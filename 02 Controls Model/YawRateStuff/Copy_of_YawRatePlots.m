clc, clear;

%% Define constants
figure;
%% Simulate output
SWA_input(:,1) = linspace(0, 5, 50);
% SWA_input(:,2) = 30.*sin(2.*SWA_input(:,1));
SWA_input(:,2) = [0 * ones(1, 5), -30 * ones(1, 20), 30 * ones(1, 20), 0 * ones(1, 5)];
SWA_input(:,3) = SWA_input(:,2) .* 0.225 .* pi ./ 180;

tt = SWA_input(:,1);    % Extract time vector
u = SWA_input(:,3);    % Extract input signal
figure(1)
plot(tt, u, 'b', 'linewidth', 1.5, 'DisplayName', 'Input Signal'); hold on;

figure(2); hold on;
legendEntries = {}; % Initialize cell array for legend entries
handles = []; % Initialize array to store plot handles

for wn_gain = 1:0.2:2

    mass = 250;
    inertia = 100;
    t = 1.15;
    l = 1.56;
    wB = 0.47;
    lf = (1-wB)*l;
    lr = wB*l;
    wheelbase = lf+lr;
    tireCornerStiffness = 600;

    V2 = 15;

    K = - mass / (2*wheelbase^2) * (lf*tireCornerStiffness - lr*tireCornerStiffness)/(tireCornerStiffness*tireCornerStiffness); %stability factor
    K_ratio = max(1e-8, 1+K*V2); % to prevent negative number when V2 goes too high
    w_n = 2 * wheelbase / sqrt(V2) * sqrt((tireCornerStiffness*tireCornerStiffness)/(mass*inertia)) * sqrt(K_ratio);
    w_prime_n = wn_gain * w_n;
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

    G_prime = tf([B2, B1, B0],[A2, A1, A0]);


    yG = lsim(G, u, tt);     % Simulate the output of the system
    yGp = lsim(G_prime, u, tt);     % Simulate the output of the system


    figure(1)
    plot(tt, yGp, 'linewidth', 1.5, 'DisplayName', sprintf('Yaw Rate Ref (%.1f)', wn_gain));
    xlabel('Time (s)', 'FontSize', 12);
    ylabel('Amplitude', 'FontSize', 12);
    legend('FontSize', 12);
    grid on;
    title('System Response to Input Signal', 'FontSize', 12);
    set(gca, 'FontSize', 12); % Set font size for axes
    
    figure(2)
    h = bodeplot(G_prime); hold on;
    setoptions(h, 'Grid', 'on', 'FreqUnits', 'Hz'); % Set grid and frequency units
    
    % Set font size for all text elements
    set(findall(gcf, 'Type', 'axes'), 'FontSize', 12);
    
    % Adjust line width manually
    lines = findall(gcf, 'Type', 'line'); % Find all line objects in the figure
    set(lines, 'LineWidth', 1.5); % Set line width to 1.5

end

legend('Yaw Rate Ref (1)', 'Yaw Rate Ref (1.2)', 'Yaw Rate Ref (1.4)', 'Yaw Rate Ref (1.6)', 'Yaw Rate Ref (1.8)', 'Yaw Rate Ref (2)');


