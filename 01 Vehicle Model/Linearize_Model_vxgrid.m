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
vx_range = 0.1:5:30;  % 0 to 30 m/s in steps of 5
T_range  = 0.1:2:21; % 0 to 80 Nm in steps of 20
T_range = 20;

Acell = cell(length(vx_range), length(T_range));
Bcell = cell(length(vx_range), length(T_range));
Ccell = cell(length(vx_range), length(T_range));
Dcell = cell(length(vx_range), length(T_range));

for i = 1:length(vx_range)
    for j = 1:length(T_range)
        vx_0 = vx_range(i);
        T_0  = T_range(j);

        x0 = [vx_0/rw, vx_0/rw, vx_0/rw, vx_0/rw, vx_0, 0, 0];

        u0 = [T_0, T_0, T_0, T_0, 0];

        [A, B, C, D] = linmod('NonLinearVehicleModel_linmod', x0, u0);

        Acell{i,j} = A;
        Bcell{i,j} = B;
        Ccell{i,j} = C;
        Dcell{i,j} = D;
    end
end

save('LinearizedGriddedModels.mat','Acell','Bcell','Ccell','Dcell','vx_range','T_range');

%% Run nonlinear model 
vx_0 = 0.1;
u0 = [15; 15; 15; 15; 0];
x0 = [vx_0/rw, vx_0/rw, vx_0/rw, vx_0/rw, vx_0, 0, 0];
simOut = sim('NonLinearVehicleModel','StopTime','3');

%% Piece-wise Sim of linearized grid
u = [15; 15; 15; 15; 0]; %input
titles = ["\omega_F_L"; "\omega_F_R"; "\omega_R_L"; "\omega_R_R"; "V_x"; "Fz_F_L"; "Fz_F_R"; "Fz_R_L"; "Fz_R_R"];
% Simulation parameters
time = linspace(0, 3, 1000); % Time vector
%% 

figure;
hold on;
title(sprintf('%d', u0(1)))
% Loop over all i, j in your cell-arrays
for i = 1:length(vx_range)
    for j = 1:1

        % Extract system matrices from cell arrays:
        A = Acell{i, j};
        B = Bcell{i, j};
        C = Ccell{i, j};
        D = Dcell{i, j};

        x0 = zeros(size(A, 1), 1);

        % Build the state-space system
        sys = ss(A, B, C, D);

        % Simulate the system (make sure u has correct dimension)
        [y, t_out, x] = lsim(sys, repmat(u', length(time), 1), time, x0);


        % Plot each output in a 3x3 subplot grid
        % (assuming size(C,1) == 9)
        % Plot each output in a 3x3 subplot grid
        for k = 1:size(C, 1)
            subplot(3, 3, k);
            hold on;  % Ensure multiple lines overlay
            % Use DisplayName to label by vx
            plot(t_out, y(:, k), 'DisplayName', ...
                 sprintf('vx=%.2f', vx_range(i)));
            title(titles(k));
            legend('show', 'Location','best');
            xlabel('Time (s)');
            ylabel(sprintf('y_%d', k));
        end

    end
end
% Extract time and data from your Simulink output
timeSim = simOut.yout{1}.Values.Time;   % Check name if it's different
dataSim = simOut.yout{1}.Values.Data;   % Nx9 array if there are 9 channels

% Plot each channel in the appropriate subplot
for k = 1:size(dataSim, 2)  % or 1:9 if you know it's exactly 9
    subplot(3, 3, k);
    hold on; % Still want to overlay
    plot(timeSim, dataSim(:, k) - dataSim(1,k), 'LineWidth', 2, ...
         'DisplayName', 'Simulink output'); 
end
hold off;
