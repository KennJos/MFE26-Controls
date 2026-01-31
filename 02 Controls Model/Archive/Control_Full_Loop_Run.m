clear; close all; clc;

%% Model Parameters
% used in controller and plant
m = 250;
steerR = 0.225;
rw = 0.1975;
gearR = 13.39;
jw = 0.45;
izz = 100;
trackwidth = 1.15;
l = 1.56;
wB = 0.47;
l_f = (1-wB)*l;
l_r = wB*l;
tireCornerStiffness = 1; % Need actual value


% used only in plant
g = 9.81;
rho = 1.184;
fz_front = 0.5*m*g*l_r/l;
fz_rear = 0.5*m*g*l_f/l;
cd = 1.7;
area = 1.106;
cdA = cd * area;
cgh = 0.25;
aerobal = 0.43;


%load('LinearizedModel_vx10_T5.mat');
load('Hoosier18in.mat');
load('ReferenceSlipRatio_18in.mat');
gamma = 0;
Pi = pi0;

% Create tire-data buses
p_bus_info = Simulink.Bus.createObject(p);
p_bus = evalin('base', p_bus_info.busName);
r_bus_info = Simulink.Bus.createObject(r);
r_bus = evalin('base', r_bus_info.busName);
lamda_bus_info = Simulink.Bus.createObject(lamda);
lamda_bus = evalin('base', lamda_bus_info.busName);

%% Longitudinal Controller

% Generate Power-PID lookup
velocity_lookup = [0, 10, 50]; % Vx
freq_model = 200;
Ts = 1/freq_model;

% ---- TUNED PID ----
kp = [3000, 300, 300];
ki = [6000, 600, 600];
kd = [1, 5, 1.2];

% ---- TUNED PID DISCRETE ----
pid_kp = 0.01 .* kp;
pid_ki = ki .* Ts;
pid_kd = 0 .* kd ./ Ts;
N = 100;


T_i_max = 21;               % N.m, max torque at each wheel
l_lim = 0;                  % Torque lower limit
min_speed = 0.1;            % Min speed for MSR calc
y_ref = transpose(y_ref);
Fz_curve = Fz_curve';

%% Lateral Controller

% Generate Power-PID lookup
velocity_lookup_lat = [0, 10, 50]; % Vx
freq_model = 200;
Ts = 1/freq_model;

% ---- TUNED PID ----
kp = [3000, 300, 300];
ki = [6000, 600, 600];
kd = [1, 5, 1.2];

% ---- TUNED PID DISCRETE ----
pid_kp_lat = 0.01 .* kp;
pid_ki_lat = ki .* Ts;
pid_kd_lat = 0 .* kd ./ Ts;
N_lat = 100;

lat_FF_gain = 1.5; %can be tuned
Mz_max = 30;



%% Other Controller and Optimization Parameters
P_max = 80000;              % W, power cap total
efficiency = 0.7;
ResetSignal = 0;
lambda1 = 0;                %  Weight for the Mz term of the optimization
lambda2 = 0;                % Weight for the T(k) - T(k-1) term
ka = 1;                     % anti-windup (change from clamping to back-calculation?)

%% Run Full Control Loop
% Initial conditions
vx_0 = 0.05;
x0 = [vx_0/rw,vx_0/rw,vx_0/rw,vx_0/rw,vx_0,0,0];

throttle = 1;

slalom_period = 0.5;
slalom_mag = 50;


controllerGS = 1; % Run gain scheduling controller


sim('Control_Full_Loop.slx', 3);

%Simulink.sdi.view

%{
%% Plot Slip Ratio Response
figure
hold on
plot(yout{44}.Values);
plot(yout{45}.Values);
plot(yout{46}.Values);
plot(yout{47}.Values);
plot(yout{8}.Values)
title('Slip Ratio Targets and Measurements')

figure
hold on
plot(yout{4}.Values);
plot(yout{5}.Values);
plot(yout{6}.Values);
plot(yout{7}.Values);
plot(yout{10}.Values)
plot(yout{11}.Values)
plot(yout{12}.Values)
plot(yout{13}.Values)
title('Modified Slip Ratio Targets and Measurements')

figure
hold on
plot(yout{15}.Values);
plot(yout{16}.Values);
plot(yout{17}.Values);
plot(yout{18}.Values);
plot(yout{19}.Values)
plot(yout{20}.Values)
plot(yout{21}.Values)
plot(yout{22}.Values)
title('Modified Slip Ratio Targets and Measurements')
%}