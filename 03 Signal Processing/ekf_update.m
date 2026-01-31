function [vx_est, R] = ekf_update(ax, z, dt, Q, r0, r1, r_imu)
    % EKF_UPDATE Extended Kalman Filter with IMU velocity measurement
    % Inputs:
    %   ax    - Longitudinal acceleration (m/s^2)
    %   z     - Measurements [vx_fl, vx_fr, vx_rl, vx_rr, vx_imu] (1x5 vector)
    %   dt    - Sampling time (s)
    %   Q     - Process noise covariance
    %   r0    - Base measurement noise variance for wheel speeds
    %   r1    - Factor for adaptive wheel noise based on slip
    %   r_imu - Noise variance for IMU velocity measurement
    % Output:
    %   vx_est - Estimated longitudinal velocity (m/s)
    
    persistent x_pred P_pred is_initialized
    if isempty(is_initialized) || ~is_initialized
        x_pred = z(5); % Initial velocity from wheel speeds
        P_pred = 0.01; % Initial covariance
        is_initialized = true;
    end
    
    % Ensure z is a column vector (5x1) for matrix operations
    z = z(:);
    
    % Measurement matrix (5x1)
    H = ones(5, 1); % All measurements directly relate to vx
    
    % --- Measurement Update ---
    % Compute slip for wheel speeds (first 4 measurements)
    slip = abs(z(1:4) - x_pred); % Slip as difference from predicted velocity
    disp(slip(1));
    R_wheels = r0 + r1 * slip; % Adaptive noise covariance for wheels
    R = diag([R_wheels; r_imu]); % 5x5 diagonal matrix for all measurements
    
    % Innovation
    y = z - H * x_pred; % 5x1 innovation vector
    S = H * P_pred * H' + R; % 5x5 innovation covariance
    K = P_pred * H' / S; % 1x5 Kalman gain
    
    % Update state and covariance
    x_est = x_pred + K * y;
    P_est = (1 - K * H) * P_pred;
    
    % --- Prediction for Next Step ---
    x_pred = x_est + ax * dt; % Predict next state using acceleration
    P_pred = P_est + Q; % Update covariance with process noise
    
    vx_est = x_est; % Return estimated velocity
end