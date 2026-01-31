function [u1, u2, u3, u4] = optimizeTorqueV1(F, u, omega, slip)
    % slipDifferential: Distributes torque among four wheels based on forces and slip differential.
    %
    % Inputs:
    %   F: Force distribution at the wheels [N]
    %   u: Fraction of maximum torque to apply
    %   omega: Angular velocity of the wheels [rad/s]
    %   slip: Difference between Chassis slip and wheel angle  (scalar) [rad]
    %
    % Outputs:
    %   u1, u2, u3, u4: Optimized torques for the four wheels [Nm]

    % Constants
    n = 4;                       % Number of wheels
    P_max = 80000;               % W, power cap
    T_i_max = 21;                % Nm, max torque of each wheel
    T_max = n * T_i_max;         % Total max torque
    efficiency = 0.7;
    
    % Weighting based on slip differential
    slip_decay = 10;
    max_slip_differential = 0.25;
    norm_slip = slip / max_slip_differential;
    slip_weight = 1 / (1 + slip_decay * abs(norm_slip)^2); 
    
    % Define cost function
    A = ones(1, n);               % Converted torque equality constraint
    b = u * T_max;                % Total torque to distribute

    F_total = sum(F);
    w = sqrt(F_total ./ F);       % Force-based weights
    D = diag(w);                  % Weighted penalty matrix for forces

    G = [1 -1 0 0 ; 0 0 1 -1];    % Matrix to minimize left to right torque differential

    lamda1 = 0.25;                 % Scaling factor for force term
    lamda2 = 0.18 * slip_weight;   % Scaling factor for slip term (depends on slip differential)
    
    % Combined cost function: balances force and slip and left-right
    % differential
    fun = @(x) norm(b - abs(A*x)) + lamda1 * norm(D * x) + lamda2 * norm(G * x);

    % Define inequality constraints to satisfy power cap
    A_ineq = omega * 13.39;       % Power cap constraint coefficients
    b_ineq = P_max * efficiency;               % Maximum power limit
    
    % Define bounds on solution, x = [4x1] (torques for each wheel)
    ub = sign(u) * T_i_max * ones(n, 1);    % Upper bound: max torque per wheel
    lb = - sign(u) * T_i_max * ones(n, 1) ; %zeros(n, 1);             % Lower bound: no negative torque

    % Solve the optimization problem
    x0 = ones(n, 1);             % Initial guess: zero torques
    opts = optimoptions('fmincon', 'Algorithm', 'sqp');
    x = fmincon(fun, x0, A_ineq, b_ineq, [], [], lb, ub, [], opts);

    % Export Solution
    u1 = x(1);
    u2 = x(2);
    u3 = x(3);
    u4 = x(4);
end
