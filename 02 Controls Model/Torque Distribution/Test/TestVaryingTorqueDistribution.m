clear all;
clc;

%% Parameters
u = 1;
w = [90, 90, 90, 90]; % Angular velocity in rad/s
slip = 0.2; % Fixed slip value for testing
efficiency = 0.7; % Efficiency factor for mechanical to electrical power conversion
gear_ratio = 13.39;

% Base F_z values for front and rear
fz_base = [400, 400, 700, 700];
total_front_fz = sum(fz_base(1:2));
total_rear_fz = sum(fz_base(3:4));
frac_rear = total_rear_fz / (total_front_fz);
fz_diff_range = linspace(-100, 100, 50); % Range of F_z differences for left-right

% Preallocate arrays for results
torque_results_simplified = zeros(length(fz_diff_range), 4);
torque_results_optimized = zeros(length(fz_diff_range), 4);
power_results_simplified = zeros(length(fz_diff_range), 1);
power_results_optimized = zeros(length(fz_diff_range), 1);

% Loop through F_z differential values
for i = 1:length(fz_diff_range)
    fz_diff = fz_diff_range(i);
    
    % Adjust F_z values for left-right distribution
    fz = [fz_base(1) + fz_diff, fz_base(2) - fz_diff, fz_base(3) + fz_diff * frac_rear , fz_base(4) - fz_diff * frac_rear];

    % Call the new MOLLS function with slip
    [us1, us2, us3, us4] = optimizeTorqueWithSlipV3(fz, u, w, slip);
    torque_results_simplified(i, :) = [us1, us2, us3, us4];
    power_results_simplified(i) = sum([us1, us2, us3, us4] .* w .*gear_ratio) / efficiency;

    % Call the current MOLLS function with slip
    [uo1, uo2, uo3, uo4] = optimizeTorqueV1(fz, u, w, slip);
    % [uo1, uo2, uo3, uo4] = simplified_optimizeTorqueWithSlip(fz, u, w, slip);
    torque_results_optimized(i, :) = [uo1, uo2, uo3, uo4];
    power_results_optimized(i) = sum([uo1, uo2, uo3, uo4] .* w .*gear_ratio ) / efficiency;
end

% Calculate min and max for fronts (FR) and rears (RR)
front_range = [
    min(min(min(torque_results_simplified(:, :)))), ...
    max(max(max(torque_results_simplified(:, :)))), ...
    min(min(min(torque_results_optimized(:, :)))), ...
    max(max(max(torque_results_optimized(:, :))))
];
rear_range = [
    min(min(min(torque_results_simplified(:, :)))), ...
    max(max(max(torque_results_simplified(:, :)))), ...
    min(min(min(torque_results_optimized(:, :)))), ...
    max(max(max(torque_results_optimized(:, :))))
];
ylimits = [min(front_range) - 0.25 , max(rear_range) + 0.25];

% Plot results for simplified function
figure;
subplot(1, 2, 1);
yyaxis left;
plot(fz_diff_range, torque_results_simplified(:, 1), 'r-', 'LineWidth', 1.5); hold on;
plot(fz_diff_range, torque_results_simplified(:, 2), 'g-', 'LineWidth', 1.5);
plot(fz_diff_range, torque_results_simplified(:, 3), 'b-', 'LineWidth', 1.5);
plot(fz_diff_range, torque_results_simplified(:, 4), 'k-', 'LineWidth', 1.5);
ylabel('Torque (Nm)');
ylim(ylimits)

yyaxis right;
plot(fz_diff_range, power_results_simplified, 'm--o', 'LineWidth', 1.5, 'MarkerIndices', 1:5:length(fz_diff_range));
plot(fz_diff_range, 80000 * ones(size(fz_diff_range)), 'c--', 'LineWidth', 1.5); % Reference line at 80kW
ylabel('Power (W)');
hold off;

grid on;
title('New MOLLS');
xlabel('FL F_z Differential (N)');
legend('Front Left Torque', 'Front Right Torque', 'Rear Left Torque', 'Rear Right Torque', 'Total Power', '80 kW Reference');

% Plot results for optimized function
subplot(1, 2, 2);
yyaxis left;
plot(fz_diff_range, torque_results_optimized(:, 1), 'r-', 'LineWidth', 1.5); hold on;
plot(fz_diff_range, torque_results_optimized(:, 2), 'g-', 'LineWidth', 1.5);
plot(fz_diff_range, torque_results_optimized(:, 3), 'b-', 'LineWidth', 1.5);
plot(fz_diff_range, torque_results_optimized(:, 4), 'k-', 'LineWidth', 1.5);
ylabel('Torque (Nm)');
ylim(ylimits)
yyaxis right;
plot(fz_diff_range, power_results_optimized, 'm--o', 'LineWidth', 1.5, 'MarkerIndices', 1:5:length(fz_diff_range));
plot(fz_diff_range, 80000 * ones(size(fz_diff_range)), 'c--', 'LineWidth', 1.5); % Reference line at 80kW
ylabel('Power (W)');
hold off;

grid on;
title('Current MOLLS');
xlabel('FL F_z Differential (N)');
legend('Front Left Torque', 'Front Right Torque', 'Rear Left Torque', 'Rear Right Torque', 'Total Power', '80 kW Reference');

% Add text at the bottom of the figure
annotation('textbox', [0.1 0.01 0.8 0.05], 'String', ...
    sprintf('F_z Reference: [%d, %d, %d, %d] N | Omega Reference: [%d, %d, %d, %d] rad/s | ASlip Reference: %.2f', ...
    fz_base(1), fz_base(2), fz_base(3), fz_base(4), ...
    w(1), w(2), w(3), w(4), slip), ...
    'HorizontalAlignment', 'center', 'FontSize', 12, 'EdgeColor', 'none');
% Add an overarching title for the entire figure
sgtitle('Torque Output for Varying Front Left F_z Differential', 'FontSize', 16, 'FontWeight', 'bold');
