function [u1, u2, u3, u4] = combinedMOLLS(throttle, omega, P_max, T_i_max, Tmsr, lambda1, lambda2, l_lim, x0, Mz)
    % Inputs:
    %   Tmsr: Target torque based on load distribution and ideal slip ratio [N.m]
    %   throttle: Fraction of maximum torque to apply
    %   omega: Angular velocity of the wheels [rad/s]
    %   Mz: Target yaw moment to generate [N.m]
    %   T_i_max and l_lim: Torque limits[N.m]
    %   P_max: Power cap, efficiency included [W]
    %   x0: Initial guess, also the previous state [N.m]
    %
    % Outputs:
    %   u1, u2, u3, u4: Optimized torques for the four wheels [Nm]

    n = 4;            % four wheels
    G = [df -df dr -dr]; % To derive moments from torques
    % do we want to include slip here to make it easier on the controller,
    % altho we are calculating Mz based on SW only

    Mz_n = Mz/T_i_max;
    Tmsr_n = Tmsr/T_i_max;
    x0_n = x0/T_i_max;

    % Combined cost function: balances force and slip
    fun = @(x) norm(Tmsr_n - x) + lambda1 * norm(Mz_n - G * x) + lambda2 * norm(x - x0_n);

    % Define inequality constraints to satisfy power cap
    A_ineq = sign(throttle) * T_i_max * omega * 13.39;
    b_ineq = P_max;

   
    % Define bounds on solution, x = [4x1]
    ub = ones(n, 1) ;
    lb = -ones(n, 1)*l_lim/T_i_max;

    % Solve the optimization problem
    opts = optimoptions('fmincon','Algorithm','sqp');
    x = fmincon(fun,x0,A_ineq,b_ineq,[],[],lb,ub,[],opts);

    %% Export Solution
    u1 = x(1) * T_i_max;
    u2 = x(2) * T_i_max;
    u3 = x(3) * T_i_max;
    u4 = x(4) * T_i_max;
    
end