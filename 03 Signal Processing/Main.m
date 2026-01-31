%% Load accel data
clear all; clc
load('TorqueVectoringTest.mat')
clearvars -except Vx Ax FL_Lin_Mot_Speed FR_Lin_Mot_Speed RL_Lin_Mot_Speed RR_Lin_Mot_Speed

%% Sensor data
dt = Vx.Time(2) - Vx.Time(1); % Sampling time
time = Vx.Time;
vx = Vx.Value; % Longitudinal velocity [m/s] from IMU
ax = Ax.Value .* 9.81; % Longitudinal acceleration [m/s^2]
vx_fl = FL_Lin_Mot_Speed.Value ./ 3.6; % Wheel FL longitudinal velocity [m/s]
vx_fr = FR_Lin_Mot_Speed.Value ./ 3.6; % Wheel FR longitudinal velocity [m/s]
vx_rl = RL_Lin_Mot_Speed.Value ./ 3.6; % Wheel RL longitudinal velocity [m/s]
vx_rr = RR_Lin_Mot_Speed.Value ./ 3.6; % Wheel RR longitudinal velocity [m/s]

% Adjust wheel radius

%% Create time series
vx_ts = timeseries(vx',time');
vx_fl_ts = timeseries(vx_fl',time');
vx_fr_ts = timeseries(vx_fr',time');
vx_rl_ts = timeseries(vx_rl',time');
vx_rr_ts = timeseries(vx_rr',time');
ax_ts = timeseries(ax',time');

% EKF parameters
Q = 0.01; % Process noise covariance
r0 = 0.1; % Base measurement noise variance for wheel speeds
r1 = 2; % Factor for adaptive wheel noise based on slip
r_imu_normal = 0.05; % Normal IMU noise variance
r_imu_frozen = 1e6; % High IMU noise variance when frozen

% Parameters for freezing detection
num_samples_freeze = round(0.1 / dt); % Number of samples in 0.5 seconds
change_threshold = 0.05; % Small threshold to detect if velocity is constant (m/s)

% Initialize variables
n_samples = length(vx);
vx_est = zeros(n_samples, 1); % Store estimated velocity
R_diag = zeros(n_samples, 5); % Store diagonal of R for each timestep (nx5)
wheel_speeds = [vx_fl; vx_fr; vx_rl; vx_rr]; % 4xn_samples matrix of wheel speeds
imu_velocity = vx; % IMU-measured longitudinal velocity
initial_vx = mean(wheel_speeds(:, 1)); % Initial guess from wheel speeds
vx_est(1) = initial_vx;

% Run EKF over all timesteps
for k = 1:n_samples
    % Current measurements
    z = [wheel_speeds(:, k); imu_velocity(k)]'; % 1x5 vector (4 wheel speeds + IMU velocity)
    u = ax(k); % Current acceleration as input
    
    % Determine if velocity signal is frozen (constant over window)
    is_frozen = false; % Default to not frozen
    if k >= num_samples_freeze
        window_start = k - num_samples_freeze + 1;
        window_velocity = imu_velocity(window_start:k);
        max_change = max(window_velocity) - min(window_velocity); % Max difference in window
        if max_change < change_threshold
            is_frozen = true; % Velocity is effectively constant
        end
    end
    
    % Set r_imu based on freezing detection
    if is_frozen
        r_imu = r_imu_frozen;
    else
        r_imu = r_imu_normal;
    end
    
    % Call EKF function with R output
    [vx_est(k), R] = ekf_update(u, z, dt, Q, r0, r1, r_imu);
    R_diag(k, :) = diag(R)'; % Store diagonal of R (5x1) as row in R_diag
end

% Plot velocity estimation
figure('Name', 'Velocity Estimation');
plot(1:n_samples, vx, 'b-', 'LineWidth', 1.5, 'DisplayName', 'True Velocity');
hold on;
plot(1:n_samples, vx_est, 'r--', 'LineWidth', 1.5, 'DisplayName', 'Estimated Velocity');
xlabel('Time Step');
ylabel('Velocity (m/s)');
title('EKF Velocity Estimation with Freezing Detection');
legend('show');
grid on;
hold off;

% Calculate and display RMSE
rmse = sqrt(mean((vx - vx_est).^2));
fprintf('Root Mean Square Error (RMSE): %.4f m/s\n', rmse);

% Plot diagonal elements of R
figure('Name', 'Measurement Noise Covariance (R) Diagonal');
% Subplot 1: First 4 terms (wheel speeds)
subplot(2, 1, 1);
plot(1:n_samples, R_diag(:, 1), 'b-', 'DisplayName', 'Wheel FL');
hold on;
plot(1:n_samples, R_diag(:, 2), 'r-', 'DisplayName', 'Wheel FR');
plot(1:n_samples, R_diag(:, 3), 'g-', 'DisplayName', 'Wheel RL');
plot(1:n_samples, R_diag(:, 4), 'm-', 'DisplayName', 'Wheel RR');
xlabel('Time Step');
ylabel('Covariance');
title('R Diagonal: Wheel Speeds');
legend('show');
grid on;
hold off;

% Subplot 2: Last term (IMU velocity)
subplot(2, 1, 2);
plot(1:n_samples, R_diag(:, 5), 'k-', 'DisplayName', 'IMU Velocity');
xlabel('Time Step');
ylabel('Covariance');
title('R Diagonal: IMU Velocity');
legend('show');
grid on;