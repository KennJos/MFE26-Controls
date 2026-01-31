function [u1, u2, u3, u4] = fcn0(F, throttle, omega, P_max, T_i_max, lambda, l_lim)
    n       = 4;            % four wheels
    T_max   = n * T_i_max;  % Total max torque

    % If we have any negative or zero value, the objective becomes ill
    % defined, add check 
    % If load on tire is smaller than 100, assume wrong and set to standard
    % value of 500
    F(F < 100) = 500;
      

    % Define cost function
    F_total = sum(F);

    w = sqrt(F_total ./ F);
    D = diag(w);                % Weighted penalty matrix
    A = ones(1, n);             % Converted torque equality constraint
    b = throttle * T_max;
    
    fun = @(x) norm(b - A*x) + lambda*norm(D*x);

    % Define inequality constraints to satisfy power cap
    A_ineq = omega*13.39;
    b_ineq = P_max;

   
    % Define bounds on solution, x = [4x1]
    ub = T_i_max * ones(n, 1);
    lb = l_lim * ones(n, 1);

    % Solve the optimization problem
    x0 = zeros(n, 1);
    opts = optimoptions('fmincon','Algorithm','sqp');
    x = fmincon(fun,x0,A_ineq,b_ineq,[],[],lb,ub,[],opts);

    %% Export Solution
    u1 = x(1);
    u2 = x(2);
    u3 = x(3);
    u4 = x(4);
end

