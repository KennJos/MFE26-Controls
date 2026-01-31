clear all;
clc;

%% Parameters
u = 1;
w = [90, 90, 90, 90]; % Angular velocity in rad/s
fz_base = [400, 400, 700, 700]; % Base F_z values for front and rear

total_front_fz = sum(fz_base(1:2));
total_rear_fz = sum(fz_base(3:4));
frac_rear = total_rear_fz / (total_front_fz); 

fz_diff_range = linspace(-100, 100, 50); % Range of F_z differences for left-right
slip_range = [0, 0.1, 0.2]; % Range of slip values to consider

% Preallocate arrays for results
torque_results_simplified = zeros(length(fz_diff_range), length(slip_range), 4);
torque_results_optimized = zeros(length(fz_diff_range), length(slip_range), 4);

% Loop through slip and F_z differential values
for j = 1:length(slip_range)
    slip = slip_range(j);
    
    for i = 1:length(fz_diff_range)
        fz_diff = fz_diff_range(i);
        
        % Adjust F_z values for left-right distribution
        fz = [fz_base(1) + fz_diff, fz_base(2) - fz_diff, fz_base(3) + fz_diff * frac_rear, fz_base(4) - fz_diff * frac_rear];

        % Call the simplified function
        [us1, us2, us3, us4] = optimizeTorqueV3(fz, u, w, slip);
        torque_results_simplified(i, j, :) = [us1, us2, us3, us4];

        % Call the optimized function
        [uo1, uo2, uo3, uo4] = optimizeTorqueV1(fz, u, w, slip);
        torque_results_optimized(i, j, :) = [uo1, uo2, uo3, uo4];
    end
end

% Calculate min and max for fronts (FL) and rears (RL)
front_range = [
    min(min(min(torque_results_simplified(:, :, 1)))), ...
    max(max(max(torque_results_simplified(:, :, 1)))), ...
    min(min(min(torque_results_optimized(:, :, 1)))), ...
    max(max(max(torque_results_optimized(:, :, 1))))
];
rear_range = [
    min(min(min(torque_results_simplified(:, :, 3)))), ...
    max(max(max(torque_results_simplified(:, :, 3)))), ...
    min(min(min(torque_results_optimized(:, :, 3)))), ...
    max(max(max(torque_results_optimized(:, :, 3))))
];
front_ylim = [min(front_range) - 0.25 , max(front_range) + 0.25];
rear_ylim = [min(rear_range) - 0.25 , max(rear_range) + 0.25];

% Create a single figure for all plots
figure;

% Add overarching title
annotation('textbox', [0.1 0.95 0.8 0.05], 'String', 'Torque Output for Varying F_z Differential and Aslip', ...
    'HorizontalAlignment', 'center', 'FontSize', 16, 'FontWeight', 'bold', 'EdgeColor', 'none');


% Big titles for each column
tiledlayout(2, 2, 'TileSpacing', 'Compact', 'Padding', 'Compact');
% Simplified function column title
title_new = annotation('textbox', [0.1 0.93 0.4 0.05], 'String', 'New MOLLS', 'HorizontalAlignment', 'center', 'FontSize', 14, 'FontWeight', 'bold', 'EdgeColor', 'none');
% Optimized function column title
title_current = annotation('textbox', [0.55 0.93 0.4 0.05], 'String', 'Current MOLLS', 'HorizontalAlignment', 'center', 'FontSize', 14, 'FontWeight', 'bold', 'EdgeColor', 'none');

% Plot results for FR of simplified function
titles = {'FL', 'RL'};
for k = 1:2:3 % Only FL and RL (indices 1 and 3)
    subplot(2, 2, k); % Place plots for simplified function on the left
    for j = 1:length(slip_range)
        plot(fz_diff_range, squeeze(torque_results_simplified(:, j, k)), ...
             'LineWidth', 1.5, 'Marker', 'o', 'MarkerIndices', 1:5:length(fz_diff_range));
        hold on;
    end
    grid on;
    title(titles{ ceil(k / 2) });
    xlabel('FL F_z Differential (N)');
    ylabel('Torque (Nm)');
    if k == 1
        ylim(front_ylim); % Set range for fronts
        legend(arrayfun(@(s) ['Slip = ', num2str(s)], slip_range, 'UniformOutput', false), 'Location', 'best');
    else
        ylim(rear_ylim); % Set range for rears
    end
    hold off;
end

% Plot results for FL and RL of optimized function
for k = 1:2:3 % Only FL and RL (indices 1 and 3)
    subplot(2, 2, k + 1); % Place plots for optimized function on the right
    for j = 1:length(slip_range)
        plot(fz_diff_range, squeeze(torque_results_optimized(:, j, k)), ...
             'LineWidth', 1.5, 'Marker', 's', 'MarkerIndices', 1:5:length(fz_diff_range));
        hold on;
    end
    grid on;
    title(titles{ceil(k / 2)});
    xlabel('FL F_z Differential (N)');
    ylabel('Torque (Nm)');
    if k == 1
        ylim(front_ylim); % Set range for fronts
        legend(arrayfun(@(s) ['Slip = ', num2str(s)], slip_range, 'UniformOutput', false), 'Location', 'best');
    else
        ylim(rear_ylim); % Set range for rears
    end
    hold off;
end

% 
% % Add an overarching title for the entire figure
% sgtitle('Comparison of New MOLLS and Current MOLLS for FL and RL with Varying Slip', 'FontSize', 16, 'FontWeight', 'bold');

% Add text at the bottom of the figure
annotation('textbox', [0.1 0.01 0.8 0.05], 'String', ...
    sprintf('F_z Reference: [%d, %d, %d, %d] N | Omega Reference: [%d, %d, %d, %d] rad/s', ...
    fz_base(1), fz_base(2), fz_base(3), fz_base(4), ...
    w(1), w(2), w(3), w(4)), ...
    'HorizontalAlignment', 'center', 'FontSize', 12, 'EdgeColor', 'none');


% clear all;
% clc;
% 
% %% Parameters
% u = 1;
% w = [90, 90, 90, 90]; % Angular velocity in rad/s
% fz_base = [400, 400, 700, 700]; % Base F_z values for front and rear
% fz_diff_range = linspace(-100, 100, 50); % Range of F_z differences for left-right
% slip_range = [0, 0.1, 0.2, 0.3]; % Range of slip values to consider
% 
% % Preallocate arrays for results
% torque_results_simplified = zeros(length(fz_diff_range), length(slip_range), 4);
% torque_results_optimized = zeros(length(fz_diff_range), length(slip_range), 4);
% 
% % Loop through slip and F_z differential values
% for j = 1:length(slip_range)
%     slip = slip_range(j);
% 
%     for i = 1:length(fz_diff_range)
%         fz_diff = fz_diff_range(i);
% 
%         % Adjust F_z values for left-right distribution
%         fz = [fz_base(1) + fz_diff, fz_base(2) - fz_diff, fz_base(3) + fz_diff, fz_base(4) - fz_diff];
% 
%         % Call the simplified function
%         [us1, us2, us3, us4] = simplified_optimizeTorqueWithSlip(fz, u, w, slip);
%         torque_results_simplified(i, j, :) = [us1, us2, us3, us4];
% 
%         % Call the optimized function
%         [uo1, uo2, uo3, uo4] = optimizeTorqueWithSlip(fz, u, w, slip);
%         torque_results_optimized(i, j, :) = [uo1, uo2, uo3, uo4];
%     end
% end
% 
% % Create a single figure for all plots
% titles = {'FL', 'FR', 'RL', 'RR'};
% figure;
% 
% % Plot results for simplified function
% for k = 1:4 % Iterate over wheels (FL, FR, RL, RR)
%     subplot(2, 4, k); % Place plots for simplified function on the left
%     for j = 1:length(slip_range)
%         plot(fz_diff_range, squeeze(torque_results_simplified(:, j, k)), ...
%              'LineWidth', 1.5, 'Marker', 'o', 'MarkerIndices', 1:5:length(fz_diff_range));
%         hold on;
%     end
%     grid on;
%     title(['New MOLLS: ', titles{k}]);
%     xlabel('F_z Differential (N)');
%     ylabel('Torque (Nm)');
%     if k == 1
%         legend(arrayfun(@(s) ['Slip = ', num2str(s)], slip_range, 'UniformOutput', false), 'Location', 'best');
%     end
%     hold off;
% end
% 
% % Plot results for optimized function
% for k = 1:4 % Iterate over wheels (FL, FR, RL, RR)
%     subplot(2, 4, k + 4); % Place plots for optimized function on the right
%     for j = 1:length(slip_range)
%         plot(fz_diff_range, squeeze(torque_results_optimized(:, j, k)), ...
%              'LineWidth', 1.5, 'Marker', 's', 'MarkerIndices', 1:5:length(fz_diff_range));
%         hold on;
%     end
%     grid on;
%     title(['Current MOLLS: ', titles{k}]);
%     xlabel('F_z Differential (N)');
%     ylabel('Torque (Nm)');
%     if k == 1
%         legend(arrayfun(@(s) ['Slip = ', num2str(s)], slip_range, 'UniformOutput', false), 'Location', 'best');
%     end
%     hold off;
% end