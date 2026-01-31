% script for correlating the Simuink controls model
% plotting simulink and track data together
% author - Dmytro Yakymenko
% 21.01.2025

%prepare workspace
clc;
clear;
close all;
accel_validation;
%skidpad_validation

function a = accel_validation()

%load data files
TrackData = load('F:\.Uni\.FormulaElectric\Testing\MFE24_TestingData\07-25 - Decarie\20240725-0057105.mat');
file = 'F:\.Uni\.FormulaElectric\MFE25-Controls\Vehicle Model\Accel2.mat';
ModelData = importdata(file);
[filepath,name,ext] = fileparts(file);

track_start_time = 75;
stop_time = 3000;

%extract what to correlate
%speed
Vx_track = resample(TrackData.Corr_Speed.Value, 3659, 187); %time horizon
Vx_track = Vx_track(track_start_time:stop_time+(track_start_time-1));
Vx_model = ModelData{5}.Values.Data*3.6; %time horizon
Vx_model = Vx_model(1:stop_time);

%longitudinal acceleration
Ax_track = resample(smoothdata(TrackData.Ax.Value, "gaussian", 20), 3659, 187);
Ax_track = Ax_track(track_start_time:stop_time+(track_start_time-1));
Ax_model = ModelData{25}.Values.Data;
Ax_model = Ax_model(1:stop_time);

%torques
front_torque_track = resample(smoothdata((TrackData.FL_Actual_Torque.Value + TrackData.FR_Actual_Torque.Value)/2, "gaussian", 20), 3659, 187);
front_torque_track = front_torque_track(track_start_time:stop_time+(track_start_time-1));
front_torque_model = ModelData{16}.Values.Data;
front_torque_model = front_torque_model(1:stop_time);

rear_torque_track = resample(smoothdata((TrackData.RL_Actual_Torque.Value + TrackData.RR_Actual_Torque.Value)/2, "gaussian", 20), 3659, 187);
rear_torque_track = rear_torque_track(track_start_time:stop_time+(track_start_time-1));
rear_torque_model = ModelData{18}.Values.Data;
rear_torque_model = rear_torque_model(1:stop_time);

figure;
sgtitle(name);
set(gcf, 'Position', [400, 50, 800, 700]);

subplot(3, 1, 1);
plot(Vx_track);
hold on;
plot(Vx_model);
title('Speed');
xlabel('Distance (m)');
ylabel('Speed (km/h)');
legend('Speed track', 'Speed model');

subplot(3, 1, 2);
plot(Ax_track);
hold on;
plot(Ax_model);
title('Longitudinal Acceleration');
xlabel('Time (s)');
ylabel('Ax (G)');
legend('Ax track', 'Ax model');

subplot(3, 1, 3);
plot(front_torque_track);
hold on;
plot(front_torque_model);
hold on;
plot(rear_torque_track);
hold on;
plot(rear_torque_model);
title('Torques');
xlabel('Time (s)');
ylabel('Torque (Nm)');
legend('Track FL', 'Model front', 'Track RL', 'Model rear')

%electrical power
%power_track = resample(TrackData.POWER_PACK.Value, 1, 2);
%power_model = reshape(ModelData.sdi.vehicle.power_elect.Data/1000, 1, []);

%front slip ratios
%front_SR_model = reshape(ModelData.sdi.vehicle.sx_fl.Data*100, 1, []);
%front_SR_track = resample((TrackData.FL_Slip_Ratio.Value + TrackData.FR_Slip_Ratio.Value)/2, 187, 345);

%rear slip ratios
%rear_SR_model = reshape(ModelData.sdi.vehicle.sx_rl.Data*100, 1, []);
%rear_SR_track = resample((TrackData.RL_Slip_Ratio.Value + TrackData.RR_Slip_Ratio.Value)/2, 187, 345);


%%
%plot lapsim data together with track data

figure;
sgtitle(name);
set(gcf, 'Position', [100, 100, 1200, 600]);

% plotting torques
subplot(2,3,6);
plot(ModelData.sdi.vehicle.Tdrive_TV_fl);
hold on;
plot(ModelData.sdi.vehicle.Tdrive_TV_rl);
hold on;
plot(TrackData.Corr_Dist.Value-698, TrackData.FL_Actual_Torque.Value);
hold on;
plot(TrackData.Corr_Dist.Value-698, TrackData.RL_Actual_Torque.Value);
hold off;
title('Torques');
xlabel('Distance (m)');
ylabel('Torque (Nm)');
legend('Model front', 'Model rear', 'Track FL', 'Track RL');

% plotting longitudinal acceleration
subplot(2,3,3);
plot(ModelData.sdi.vehicle.ax/9.81);
hold on;
plot(TrackData.Corr_Dist.Value-698, smoothdata(TrackData.Ax.Value,"gaussian", 20));
hold off;
title('Longitudinal Acceleration');
xlabel('Distance (m)');
ylabel('Ax (G)');
legend('Ax model', 'Ax track');

% plotting speed
subplot(2,3,1);
plot(ModelData.sdi.solData.states.vx*3.6);
hold on;
plot(TrackData.Corr_Dist.Value-698.5,TrackData.Corr_Speed.Value);
hold off;
title('Speed');
xlabel('Distance (m)');
ylabel('Speed (km/h)');
legend('Speed model', 'Speed track');

% plotting electrical power
subplot(2,3,4);
plot(ModelData.sdi.vehicle.power_elect/1000);
hold on;
plot(TrackData.Corr_Dist.Value-698.5,resample(TrackData.POWER_PACK.Value, 1, 2));
hold off;
title('Electrical Power');
xlabel('Distance (m)');
ylabel('Power (kW)');
legend('Power model', 'Power track');

% plotting wheel speeds
subplot(2,3,2);
plot(ModelData.sdi.solData.states.Om_fl*60/(2*pi)*13.39/1000);
hold on;
plot(ModelData.sdi.solData.states.Om_rl*60/(2*pi)*13.39/1000);
hold on;
plot(TrackData.Corr_Dist.Value-698,resample(TrackData.FL_actual_velocity.Value/1000, 1, 2));
hold on;
plot(TrackData.Corr_Dist.Value-698,resample(TrackData.RL_actual_velocity.Value/1000, 1, 2));
hold off;
title('Wheel speeds');
xlabel('Distance (m)');
ylabel('Wheel speed (kRPM)');
legend('RPM front model', 'RPM rear model', 'FL speed track', 'RL speed track');


%plotting slip ratios
subplot(2,3,5);
plot(ModelData.sdi.vehicle.sx_fl*100);
hold on;
plot(ModelData.sdi.vehicle.sx_rl*100);
hold on;
plot(TrackData.Corr_Dist.Value-698, resample(TrackData.FL_Slip_Ratio.Value, 187, 345));
hold on;
plot(TrackData.Corr_Dist.Value-698, resample(TrackData.RL_Slip_Ratio.Value, 187, 345));
hold off;
title('Slip Ratios');
xlabel('Distance (m)');
ylabel('Slip Ratio (%)');
legend('SR front model', 'SR rear model', 'FL SR track', 'RL SR track');
end

function s = skidpad_validation()
%load data files
TrackData = load('F:\.Uni\.FormulaElectric\Testing\MFE24_TestingData\09-02 - Decarie\20240902-0057120.mat');
file = 'F:\.Uni\.FormulaElectric\lapsim-ocp\07 - CarOpti\Matlab\CarOpti\Sweeps\Skidpad\TV\TV2.mat';
LapsimData = importdata(file);
[filepath,name,ext] = fileparts(file);

% extract time
lapsim_time = LapsimData.t_opt; %extracted lapsim time array
track_time = TrackData.Corr_Speed.Time; %extracted track time array corrected for when the actual run starts

%extract what to correlate
%speed
speed_track = smoothdata(TrackData.Corr_Speed.Value, "gaussian", 20); %converting speed array in time into timeseries against distance
speed_lapsim = reshape(LapsimData.x_opt(1,:)*3.6, 1, []); %against distance already

%lateral acceleration
a_y_track = smoothdata(TrackData.Ay.Value, "gaussian", 20);
a_y_lapsim = reshape(LapsimData.sdi.vehicle.ay.Data/9.81, 1, []);

%yaw rate
yawrate_track = resample(TrackData.ANG_RATE3.Value, 1, 2);
yawrate_lapsim = reshape(LapsimData.sdi.solData.states.yawrate.Data, 1, []);

%front torques
front_torques_lapsim = reshape(LapsimData.sdi.vehicle.Tdrive_TV_fl.Data, 1, []); % identical fl - fr torques
front_torques_track = smoothdata((TrackData.FL_Actual_Torque.Value + TrackData.FR_Actual_Torque.Value)/2, "gaussian", 20);

%rear torques
rear_torques_lapsim = reshape(LapsimData.sdi.vehicle.Tdrive_TV_rl.Data, 1, []); % identical rl - rr torques
rear_torques_track = smoothdata((TrackData.RL_Actual_Torque.Value + TrackData.RR_Actual_Torque.Value)/2, "gaussian", 20);

%front slip angles
front_SA_lapsim = reshape(LapsimData.sdi.vehicle.sa_fl_deg.Data, 1, []);
front_SA_track = TrackData.Slip_Angle_FL.Value;

%rear slip angles
rear_SA_lapsim = reshape(LapsimData.sdi.vehicle.sa_rl_deg.Data, 1, []);
rear_SA_track = TrackData.Slip_Angle_RL.Value;

% interpolation
speed_lapsim_interpolated = interp1(lapsim_time, speed_lapsim, track_time);
a_y_lapsim_interpolated = interp1(lapsim_time, a_y_lapsim, track_time);
throttle_lapsim_interpolated = interp1(lapsim_time, throttle_lapsim, track_time);
front_torques_lapsim_interpolated = interp1(lapsim_time, front_torques_lapsim, track_time);
rear_torques_lapsim_interpolated = interp1(lapsim_time, rear_torques_lapsim, track_time);
front_SA_lapsim_interpolated = interp1(lapsim_time, front_SA_lapsim, track_time);
rear_SA_lapsim_interpolated = interp1(lapsim_time, rear_SA_lapsim, track_time);

%remove NaN values from interpolated lapsim data
for i = 2:length(track_time)
    if isnan(speed_lapsim_interpolated(i))
        speed_lapsim_interpolated(i) = speed_lapsim_interpolated(i - 1); % Set NaN to the last valid value
        %speed_lapsim_interpolated(i) = 1; % Set NaN to the last valid value
    end
    if isnan(a_y_lapsim_interpolated(i))
        a_y_lapsim_interpolated(i) = a_y_lapsim_interpolated(i - 1); % Set NaN to the last valid value
        %a_x_lapsim_interpolated(i) = 1; % Set NaN to the last valid value
    end
    if isnan(throttle_lapsim_interpolated(i))
        throttle_lapsim_interpolated(i) = throttle_lapsim_interpolated(i - 1); % Set NaN to the last valid value
        %power_lapsim_interpolated(i) = 1; % Set NaN to the last valid value
    end
    if isnan(front_torques_lapsim_interpolated(i))
        front_torques_lapsim_interpolated(i) = front_torques_lapsim_interpolated(i - 1); % Set NaN to the last valid value
        %power_lapsim_interpolated(i) = 1; % Set NaN to the last valid value
    end
    if isnan(rear_torques_lapsim_interpolated(i))
        rear_torques_lapsim_interpolated(i) = rear_torques_lapsim_interpolated(i - 1); % Set NaN to the last valid value
        %power_lapsim_interpolated(i) = 1; % Set NaN to the last valid value
    end
    if isnan(front_SA_lapsim_interpolated(i))
        front_SA_lapsim_interpolated(i) = front_SA_lapsim_interpolated(i - 1); % Set NaN to the last valid value
        %power_lapsim_interpolated(i) = 1; % Set NaN to the last valid value
    end
    if isnan(rear_SA_lapsim_interpolated(i))
        rear_SA_lapsim_interpolated(i) = rear_SA_lapsim_interpolated(i - 1); % Set NaN to the last valid value
        %power_lapsim_interpolated(i) = 1; % Set NaN to the last valid value
    end
end
%plot variables as a check

%plot(speed_lapsim_interpolated);
%plot(a_x_lapsim_interpolated);
%plot(power_lapsim_interpolated);
plot(rear_torques_lapsim_interpolated);
%plot(rear_SR_lapsim_interpolated);
hold on;
%plot(speed_track);
%plot(a_x_track);
%plot(power_track);
%plot(rear_torques_track);
%plot(rear_SR_track);
hold off;

%%

%get correlation coefficients
%speed = corrcoef(speed_track, speed_lapsim_interpolated);
%cf_speed = speed(1,2);

%a_y = corrcoef(a_y_track, a_y_lapsim_interpolated);
%cf_a_y = a_y(1,2);

%throttle = corrcoef(throttle_track, throttle_lapsim_interpolated);
%cf_throttle = throttle(1,2);

%front_torques = corrcoef(front_torques_track, front_torques_lapsim_interpolated);
%cf_front_torques = abs(front_torques(1,2));

%rear_torques = corrcoef(rear_torques_track, rear_torques_lapsim_interpolated);
%cf_rear_torques = rear_torques(1,2);

%front_SA = corrcoef(front_SA_track, front_SA_lapsim_interpolated);
%cf_front_SA = front_SA(1,2);

%rear_SA = corrcoef(rear_SA_track, rear_SA_lapsim_interpolated);
%cf_rear_SA = rear_SA(1,2);


%% 

%plot correlation matrix
% make rows - lapsim data and columns - track data
% correlation coefficient is shown on the main diagonal
number_of_variables = 7;
matrix = diag([cf_speed,cf_a_y,cf_throttle,cf_front_torques,cf_rear_torques, cf_front_SA, cf_rear_SA]);
imagesc(matrix);
sgtitle(name, 'Interpreter', 'none');
clim([0,1]);
colorbar;
xlabel('Track Data', 'FontSize', 16);
ylabel('Lapsim Data', 'FontSize', 16);
set(gcf, 'Position', [100, 100, 800, 600]);
xticks(1:number_of_variables); % number of variables
yticks(1:number_of_variables);
xticklabels({'Speed', 'Ay', 'Power', 'Front Torques', 'Rear Torques', 'Front SR', 'Rear SR'}); % variable names
yticklabels({'Speed', 'Ay', 'Power', 'Front Torques', 'Rear Torques', 'Front SR', 'Rear SR'});
textStrings = num2str(matrix(:), '%0.4f');  % Format the matrix values as strings
textStrings = strtrim(cellstr(textStrings));  % Remove any extra spaces
[x, y] = meshgrid(1:size(matrix, 1));  % Create grid for positioning the text
text(x(:), y(:), textStrings(:), 'HorizontalAlignment', 'center');  % Add text to the heatmap

% add grid
hold on;
[numRows, numCols] = size(matrix);
for i = 0.5:numCols
    xline(i, 'k-', 'LineWidth', 0.5); % Vertical grid lines
end
for j = 0.5:numRows
    yline(j, 'k-', 'LineWidth', 0.5); % Horizontal grid lines
end
hold off;

% to figure out the overall correlation of a run to track run, sum all the correlation coefficients.
% the higher this number, the better the correlation
s = sum(matrix, 'all');
%%
%plot lapsim data together with track data

figure;
sgtitle(name);
set(gcf, 'Position', [100, 100, 1200, 600]);
distance_offset = 350;

% plotting torques
subplot(2,3,6);
plot(LapsimData.sdi.vehicle.Tdrive_TV_fl);
hold on;
plot(LapsimData.sdi.vehicle.Tdrive_TV_rl);
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset, TrackData.FL_Actual_Torque.Value);
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset, TrackData.RL_Actual_Torque.Value);
hold off;
title('Torques');
xlabel('Distance (m)');
ylabel('Torque (Nm)');
legend('Lapsim front', 'Lapsim rear', 'Track FL', 'Track RL');

% plotting longitudinal acceleration
subplot(2,3,3);
plot(LapsimData.sdi.vehicle.ay/9.81);
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset, smoothdata(TrackData.Ay.Value,"gaussian", 20));
hold off;
title('Lateral Acceleration');
xlabel('Distance (m)');
ylabel('Ay (G)');
legend('Ay lapsim', 'Ay track');

% plotting speed
subplot(2,3,1);
plot(LapsimData.sdi.solData.states.vx*3.6);
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset,TrackData.Corr_Speed.Value);
hold off;
title('Speed');
xlabel('Distance (m)');
ylabel('Speed (km/h)');
legend('Speed lapsim', 'Speed track');

% plotting electrical power
subplot(2,3,4);
plot(LapsimData.sdi.vehicle.power_elect/1000);
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset,TrackData.Throttle_Percentage.Value);
hold off;
title('Electrical Power');
xlabel('Distance (m)');
ylabel('Power (kW)');
legend('Power lapsim', 'Power track');

% plotting wheel speeds
subplot(2,3,2);
plot(LapsimData.sdi.solData.states.Om_fl*60/(2*pi)*13.39/1000);
hold on;
plot(LapsimData.sdi.solData.states.Om_rl*60/(2*pi)*13.39/1000);
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset,resample(TrackData.FL_actual_velocity.Value/1000, 1, 2));
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset,resample(TrackData.RL_actual_velocity.Value/1000, 1, 2));
hold off;
title('Wheel speeds');
xlabel('Distance (m)');
ylabel('Wheel speed (kRPM)');
legend('RPM front lapsim', 'RPM rear lapsim', 'FL speed track', 'RL speed track');


%plotting slip angles
subplot(2,3,5);
plot(LapsimData.sdi.vehicle.sa_fl_deg);
hold on;
plot(LapsimData.sdi.vehicle.sa_rl_deg);
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset, TrackData.Slip_Angle_FL.Value);
hold on;
plot(TrackData.Corr_Dist.Value-distance_offset, TrackData.Slip_Angle_RL.Value);
hold off;
title('Slip Angles');
xlabel('Distance (m)');
ylabel('Slip Angle (deg)');
legend('SA front lapsim', 'SA rear lapsim', 'FL SA track', 'RL SA track');
end