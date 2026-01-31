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

load('Hoosier18in_KattlyCapstone.mat');
gamma = 0;
Pi = pi0;

% Create tire-data buses
p_bus_info = Simulink.Bus.createObject(p);
p_bus = evalin('base', p_bus_info.busName);
r_bus_info = Simulink.Bus.createObject(r);
r_bus = evalin('base', r_bus_info.busName);
lamda_bus_info = Simulink.Bus.createObject(lamda);
lamda_bus = evalin('base', lamda_bus_info.busName);

%% grid for linearization
lowSpeedStraight = [10; 0];
lowSpeedHighTurn = [10; 60];
highSpeedStraight = [50; 0];
operatingPoints = [lowSpeedStraight, lowSpeedHighTurn, highSpeedStraight]; 
T_0 = 10;

Acell = cell(length(operatingPoints), 1);
Bcell = cell(length(operatingPoints), 1);
Ccell = cell(length(operatingPoints), 1);
Dcell = cell(length(operatingPoints), 1);
TFcell = cell(length(operatingPoints), 5);

for i = 1:length(operatingPoints)
        OP = operatingPoints(:,i);
        vx_0 = OP(1,:);
        SWA = OP(2,:);

        x0 = [vx_0/rw, vx_0/rw, vx_0/rw, vx_0/rw, vx_0, 0, 0];

        u0 = [T_0, T_0, T_0, T_0, SWA];

        mdl = 'NL_Plant';
        linsys = linearize(mdl, getlinio(mdl));

        Acell{i} = linsys.A;
        Bcell{i} = linsys.B;
        Ccell{i} = linsys.C;
        Dcell{i} = linsys.D;

        TFcell{i,1} = ss2tf(linsys.A,linsys.B,linsys.C,linsys.D,1);
        TFcell{i,2} = ss2tf(linsys.A,linsys.B,linsys.C,linsys.D,2);
        TFcell{i,3} = ss2tf(linsys.A,linsys.B,linsys.C,linsys.D,3);
        TFcell{i,4} = ss2tf(linsys.A,linsys.B,linsys.C,linsys.D,4);
        TFcell{i,5} = ss2tf(linsys.A,linsys.B,linsys.C,linsys.D,5);
end

save('02 Controls Model/Analysis/LinearizedModels_Vx10-50_SWA0-60.mat','Acell','Bcell','Ccell','Dcell','TFcell');


%% Prepare CLTF
TFcell = load('02 Controls Model/Analysis/LinearizedModels_Vx10-50_SWA0-60.mat', 'TFcell');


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
%y_ref = transpose(y_ref);
%Fz_curve = Fz_curve';



%% Lateral Controller
%{
% Generate Power-PID lookup
velocity_lookup_lat = [0, 10, 50]; % Vx

% ---- TUNED PID DISCRETE ----
pid_kp_lat = 2000 .* ones(3,1);
pid_ki_lat = 1000*Ts .* ones(3,1);
pid_kd_lat = (1/Ts) .* ones(3,1);
N_lat = 1;

Mz_max = 3000;
%}