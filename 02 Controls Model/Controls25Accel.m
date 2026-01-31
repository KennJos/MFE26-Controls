%% Model Parameters (aka untouchables)
% used in controller and plant
m = 270;
steerR = 0.225;
rw = 0.1975;
gearR = 13.39;
jw = 0.45;
izz = 60;
t = 1.15;
l = 1.56;
wB = 0.47;
l_f = (1-wB)*l;
l_r = wB*l;
tireCornerStiffness = 600; % [N/rad] Cornering Stiffness, can check w/ LT if we have a tested value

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

load('CyAlphaFzLookUp.mat')

% Create tire-data buses
p_bus_info = Simulink.Bus.createObject(p);
p_bus = evalin('base', p_bus_info.busName);
r_bus_info = Simulink.Bus.createObject(r);
r_bus = evalin('base', r_bus_info.busName);
lamda_bus_info = Simulink.Bus.createObject(lamda);
lamda_bus = evalin('base', lamda_bus_info.busName);


% Other Controller and Optimization Parameters
P_max = 80000;              % W, power cap total
R_max = 20000;
averageLR = 1;
efficiency = 0.7;
ResetSignal = 0;
ka = 1;                     % anti-windup (change from clamping to back-calculation?)

%% Longitudinal Controller
% Generate Power-PID lookup
velocity_lookup = [0, 10, 50]; % Vx
freq_model = 200;
Ts = 1/freq_model;

% ---- TUNED PID DISCRETE ----
pid_kp_long = [10, 1, 1] .* 3;
pid_ki_long = [10, 1, 1] .* (6*100*Ts);
pid_kd_long = [10, 1, 1] .* 0;
N_long = 100;


T_i_max = 21;               % N.m, max torque at each wheel
min_speed = 0.01;            % Min speed for MSR calc
y_ref = transpose(y_ref);
Fz_curve = Fz_curve';

%% Lateral Controller

% Generate Power-PID lookup
velocity_lookup_lat = [0, 10, 50]; % Vx

% ---- TUNED PID DISCRETE ----
pid_kp_lat = 200 .* ones(3,1);
pid_ki_lat = 20*Ts .* ones(3,1);
pid_kd_lat = 1*(1/Ts) .* ones(3,1);
N_lat = 1;


Mz_max = 5000;

%% Modifyables
lambda = [10000, 0.01, 0.001]; % weight for optimization
BRegenEnabledButton = 0;

% Lateral controller
yrr_scaling = 2.5; %yaw rate reference scaling factor from lateral controller

% Longitudinal
Fz_scaling_long = 1.28; %Fz gain in the longitudinal controller

