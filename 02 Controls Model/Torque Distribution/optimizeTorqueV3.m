function [u1, u2, u3, u4] = optimizeTorqueV3(F, u, omega, slip)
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


    n       = 4;            % four wheels
    P_max   = 80000;        % W, power cap
    T_max = 21;             % Nm, max torque of each wheel
    efficiency = 0.7;

    % Define cost function
    force_weight = 1;
    F_total = sum(F);
    w = sqrt(F ./ F_total) .* force_weight;     % Force-based weights
    w(1:2) = w(1:2) .^ force_weight ;
    A = diag(w);                % Weighted penalty matrix
    b = u * ones(n,1);
   


    % Weighting based on slip differential
    slip_decay = 10;
    max_slip_differential = 0.25;
    norm_slip = slip / max_slip_differential;
    slip_weight = 1 / (1 + slip_decay * abs(norm_slip)^2); 
    
    alpha = 1;
    G = [1 -1 0 0 ; 0 0 alpha -alpha];    % Matrix to minimize left to right torque differential
    lamda = 0.15 * slip_weight;                % Scaling factor


    % Combined cost function: balances force and slip
    fun = @(x) norm(A * (b - x)) + lamda * norm(G * x) ;

    % Define inequality constraints to satisfy power cap
    A_ineq = sign(u) * T_max * omega * 13.39;
    b_ineq = P_max * efficiency;

   
    % Define bounds on solution, x = [4x1]
    ub = ones(n, 1) ;
    lb = -ones(n, 1);

    % Solve the optimization problem
    x0 = ones(n, 1);
    opts = optimoptions('fmincon','Algorithm','sqp');
    x = fmincon(fun,x0,A_ineq,b_ineq,[],[],lb,ub,[],opts);

    %% Export Solution
    u1 = x(1) * T_max;
    u2 = x(2) * T_max;
    u3 = x(3) * T_max;
    u4 = x(4) * T_max;
    
end

