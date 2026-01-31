clear; close all; clc;

%% Model Parameters
m = 250;
cd = 1.7;
area = 1.106;
cdA = cd * area;
rw = 0.1975;
gearR = 13.39;
rho = 1.184;
jw = 0.45;
steerR = 0.225;
izz = 100;
cgh = 0.25;
aerobal = 0.43;
t = 1.15;
l = 1.56;
wB = 0.47;
l_f = (1-wB)*l;
l_r = wB*l;
g = 9.81;
fz_front = 0.5*m*g*l_r/l;
fz_rear = 0.5*m*g*l_f/l;


load('LinearizedModel_vx10_T5.mat');

% load('Hoosier18in_KattlyCapstone.mat');
% load('ReferenceSlipRatio_18inKattlyCapstone.mat');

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

%% Initialize Controller
% Generate Power-PID lookup
velocity_lookup = [0, 10, 50]; % Vx
freq_model = 200;
Ts = 1/freq_model;


% ---- TUNED PID ----
kp = [3000, 300, 300];
ki = [6000, 600, 600];
kd = [1, 5, 1.2];
N = 1;

% ---- TUNED PID DISCRETE ----
kp = 0.01 .* kp;
ki = ki .* Ts;
kd = 0 .* kd ./ Ts;
N = 100;

% kp = [300, 100, 3];
% ki = [600, 200, 6];
% kd = [1, 5, 1.2];
% N = 1;
% 
% kp = [30, 100, 3];
% ki = [60, 200, 6];
% kd = [1, 5, 1.2];
% N = 1;

% Other Controller Inputs
ka = 1;
T_i_max = 21; % N.m, max torque at each wheel
lamda_opti = 0.5; % MOLLS weight
P_max = 80000; % W, power cap total
l_lim = 0; % Torque lower limit
min_speed = 0.1; % Min speed for MSR calc
y_ref = transpose(y_ref);
Fz_curve = transpose(Fz_curve);



%% Run Full Control Loop
% Initial conditions
vx_0 = 0.1;
x0 = [vx_0/rw,vx_0/rw,vx_0/rw,vx_0/rw,vx_0,0,0];

controllerGS = 1; % Run gain scheduling controller


sim('Control_Full_Loop.slx', 3);

Simulink.sdi.view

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