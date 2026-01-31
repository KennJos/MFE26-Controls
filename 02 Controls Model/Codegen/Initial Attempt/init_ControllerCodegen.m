 clear all 
 close all
 clc
 
load('MFE24_codegen_config.mat')
%% Load Relevant External Data
load('ReferenceSlipRatio_18inKattlyCapstone.mat');
load('LinearizedModel_vx10_T5.mat')



%% Define Model Parameters
m = 250; %kg
cd = 1.7;
area = 1.106;
cdA = cd * area;
rw = 0.1975; %m
gearR = 13.39;
rho = 1.184;
jw = 0.45;
steerR = 0.225;
izz = 100;
cgh = 0.25;
aerobal = 0.43;

t = 1.15; %(m) track
l = 1.56; %(m) wheelbase
wB = 0.47; %(pc. front) weight distribution
l_f = (1-wB)*l; %(m) - distance front axle and CG
l_r = wB*l; %(m) - distance front axle and CG

load('Hoosier18in_KattlyCapstone.mat')
gamma = 0; % Keep 0 camber for now
Pi = pi0; % Keep model reference pressure for now (10 psi)


% Create simulink bus to send tire data in model
p_bus_info = Simulink.Bus.createObject(p);
p_bus = evalin('base', p_bus_info.busName);

r_bus_info = Simulink.Bus.createObject(r);
r_bus = evalin('base', r_bus_info.busName);

lamda_bus_info = Simulink.Bus.createObject(lamda);
lamda_bus = evalin('base', lamda_bus_info.busName);

%% Simulation
ki = 6000;
kp = 500;
kd = 1;
ka = 1;
T_i_max = 21; % N.m, max torque at each wheel
lamda = 0.5; % MOLLS weight
P_max = 80000; % W, power cap total
l_lim = 0; % Torque lower limit
min_speed = 0.1; % Min speed for MSR calc
y_ref = transpose(y_ref);
Fz_curve = transpose(Fz_curve);



% Initial conditions
vx_0 = 2;
x0 = [vx_0/0.2,vx_0/0.2,vx_0/0.2,vx_0/0.2,vx_0,0,0];


%sim('ControllerCodegen.slx');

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