function [u1, u2, u3, u4] = fcn(F, u, omega, slip)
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
    F_total = sum(F);
    w = sqrt(F ./ F_total);     % Force-based weights
    A = diag(w);                % Weighted penalty matrix
    b = u * T_max * ones(n,1);
   


    % Weighting based on slip differential
    slip_decay = 5;
    slip_weight = 1 / (1 + abs(slip)**2); 
    G = [1 -1 0 0 ; 0 0 1 -1];    % Matrix to minimize left to right torque differential
    lamda = 0.1 * slip_weight;                % Scaling factor


    % Combined cost function: balances force and slip
    fun = @(x) norm(b - A *x) + lamda * norm(G * x) ;

    % Define inequality constraints to satisfy power cap
    A_ineq = omega*13.39;
    b_ineq = P_max * efficiency;

   
    % Define bounds on solution, x = [4x1]
    ub = T_i_max * ones(n, 1);
    lb = zeros(n, 1);

    % Solve the optimization problem
    x0 = ones(n, 1);
    opts = optimoptions('fmincon','Algorithm','sqp');
    x = fmincon(fun,x0,A_ineq,b_ineq,[],[],lb,ub,[],opts);

    %% Export Solution
    u1 = x(1);
    u2 = x(2);
    u3 = x(3);
    u4 = x(4);
    
end

