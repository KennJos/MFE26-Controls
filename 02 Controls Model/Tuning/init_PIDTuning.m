clear all;
clc;

%% Load state space
load('LinearizedModels_Vx1_Vx20.mat')

model = 1;

A = Acell{model};
B = Bcell{model};
C = Ccell{model};
D = Dcell{model};

%% Load Relevant External Data
%load('ReferenceSlipRatio_18inKattlyCapstone.mat');
load('ReferenceSlipRatio_18in.mat');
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
g = 9.81;

t = 1.15; %(m) track
l = 1.56; %(m) wheelbase
wB = 0.47; %(pc. front) weight distribution
l_f = (1-wB)*l; %(m) - distance front axle and CG
l_r = wB*l; %(m) - distance front axle and CG

fz_front = 0.5*m*g*l_r/l;
fz_rear = 0.5*m*g*l_f/l;

%load('Hoosier18in_KattlyCapstone.mat')
load('Hoosier18in.mat')
gamma = 0; % Keep 0 camber for now
Pi = pi0; % Keep model reference pressure for now (10 psi)

% Create simulink bus to send tire data in model
p_bus_info = Simulink.Bus.createObject(p);
p_bus = evalin('base', p_bus_info.busName);

r_bus_info = Simulink.Bus.createObject(r);
r_bus = evalin('base', r_bus_info.busName);

lamda_bus_info = Simulink.Bus.createObject(lamda);
lamda_bus = evalin('base', lamda_bus_info.busName);



%% PID Values
% PID 1 @ 1m/s
% ki = 6000;
% kp = 3000;
% kd = 1;
% ka = 1;

% % PID 2 @ 20m/s
ki = 600;
kp = 300;
kd = 1;
ka = 1;

% Initial conditions
vx_0 = 0.1;
x0 = [vx_0/0.2,vx_0/0.2,vx_0/0.2,vx_0/0.2,vx_0,0,0];

sim('Control_Full_Loop.slx',2);

% Simulink.sdi.view

%% Plot

figure
plot(yout{10}.Values)
hold on

plot(yout{17}.Values)
hold off
title('Slip Ratio')

figure
plot(yout{6}.Values)
hold on
plot(yout{7}.Values)
plot(yout{8}.Values)
plot(yout{9}.Values)

plot(yout{13}.Values)
plot(yout{14}.Values)
plot(yout{15}.Values)
plot(yout{16}.Values)
hold off
title('Modified Slip Ratio')

figure
plot(yout{18}.Values)
hold on
plot(yout{19}.Values)
plot(yout{20}.Values)
plot(yout{21}.Values)
hold off



