clc; clear; close all;

% load('Hoosier18in.mat')
load('Hoosier18in_KattlyCapstone.mat')
% lamda.mu_x = 0.45;
% load('Scaled_Hoosier18.0x7.5_10_R20_7in.mat')

n = 3000; % Number of slip ratios being tested

kappa = linspace(0,0.25,n); %slip ratios
Fx = zeros(1,n);

%% Plot tire force
% Tire forces
Fx_curve = zeros(4,n);
Fz_0 = 600;
Fz_1 = 200;
Fz_2 = 1000;
Fz_3 = 372;

for i = 1:n
    Fx_curve(1,i) = Longitudinal_PureSlip(pi0,10*6.89,Fz0,Fz_1,0,kappa(i),p,lamda);
    Fx_curve(2,i) = Longitudinal_PureSlip(pi0,10*6.89,Fz0,Fz_2,0,kappa(i),p,lamda);
    Fx_curve(3,i) = Longitudinal_PureSlip(pi0,10*6.89,Fz0,Fz_0,0,kappa(i),p,lamda);
    Fx_curve(4,i) = Longitudinal_PureSlip(pi0,10*6.89,Fz0,Fz_3,0,kappa(i),p,lamda);
end

% Max force
gear_ratio = 13.39;
motor_max = 21;
wheel_radius = 0.1975;
Fx_max = motor_max*gear_ratio/wheel_radius;
Fx_limit = Fx_max*ones(1,n);

figure
hold on
plot(kappa,Fx_curve(1,:),'LineWidth',2.0)
plot(kappa,Fx_curve(4,:), 'LineWidth',2.0)
plot(kappa,Fx_curve(3,:), 'LineWidth',2.0)
plot(kappa,Fx_curve(2,:), 'LineWidth',2.0)
plot(kappa,Fx_limit,'k')
legend('200 Newtons','372 Newtons','600 Newtons','1000 Newtons')
title('Fx vs Slip ratio for Various Normal Loads')
xlabel('Slip Ratio, \kappa')
ylabel('Longitudinal Force, Fx (N)')
grid on


%% Slip Ratio Reference

Fz_max = 1200; %Update to what we expect maximum normal load to be (acceleration and speed)
m = 200; %Number jumps between Fz
Fz_jump = Fz_max/m;

Fz_curve = zeros(1,m);
Fx_curve = zeros(m,n);
kappa_curve = linspace(0,0.25,n); %slip ratios

for j = 1:m
    Fz_curve(j) = Fz_jump*j;
    for i = 1:n
    Fx_curve(j,i) = Longitudinal_PureSlip(pi0,10*6.89,Fz0,Fz_curve(j),0,kappa_curve(i),p,lamda);
    end

end

y_ref = zeros(1,m);
index_value = zeros(1,m);
curve_max = zeros(1,m);

for j = 1:m
    curve_max(j) = max(Fx_curve(j,:));
    if curve_max(j) <= Fx_max %if the motor can reach this max, find where it occurs and make it the reference
        index_value(j) = find(Fx_curve(j,:) == curve_max(j));
        y_ref(j) = kappa(index_value(j));
    else %if the max is higher than the motor max, then find where the motor reaches its saturation
        index_value_int = find(Fx_curve(j,:) > Fx_max);
        index_value(j) = index_value_int(1); %just to get first value, since many can fall within the above bounds
        y_ref(j) = kappa(index_value(j)-1); %to get slip ratio right before it decreases
    end
end


figure
plot(Fz_curve,y_ref)
title('Reference Slip vs Normal Loads')
xlabel('Normal load, Fz (N)')
ylabel('Reference Slip Ratio. \kappa')
grid on


% save('ReferenceSlipRatio_18in.mat','y_ref','Fz_curve')
