clear all;
clc;

%% 
u = 1;
fz = [500, 400, 800, 700];
w = [90, 90, 90, 90];
slip = 0;

[us1, us2, us3, us4] = optimizeTorqueV2(fz, u, w, slip) ;

[u1, u2, u3, u4] =  optimizeTorqueV1(fz, u, w, slip);