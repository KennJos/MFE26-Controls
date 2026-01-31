function Fx = Longitudinal_PureSlip(pi0,Pi,Fz0,Fz,gamma,kappa,p,lamda)

%pi0 and Fz0 are nominal inflation pressure and loads. Fz and Pi are athe
%current values. gamma is camber, lamda is scaling factors. Kappa is slip
%ratio. Several come from the MF61_Parameteres mat file

%Example:
% Fx1(i) = Longitudinal_PureSlip(pi0,10,Fz0,250,0,kappa(i),p,lamda);

       
    dpi     = (Pi-pi0)./pi0;    % [-]   Normalized Change in Inflation Pressure
    dfz     = (Fz-Fz0)./Fz0;    % [-]   Normalized Change in Vertical Load
    gamma   = gamma*pi/180;     % [rad] Converting to radian
    
    %% Pure Slip Equations
    
        C.x         = p.Cx1.*(lamda.Cx);
        mu.x        = (p.Dx1 + p.Dx2.*dfz).*(1 + p.px3.*dpi + p.px4.*dpi.^2).*(1 - p.Dx3.*(gamma).^2).*(lamda.mu_x);
        D.x         = (mu.x).*Fz;
        K.x_kappa   = Fz.*(p.Kx1 + p.Kx2.*dfz).*exp(p.Kx3.*dfz).*(1 + p.px1.*dpi + p.px2.*dpi.^2).*(lamda.Kx_kappa);
        B.x         = K.x_kappa./(C.x.*D.x);
        S.Vx        = Fz.*(p.Vx1 + p.Vx2.*dfz).*(lamda.Vx).*(lamda.mu_x);
        S.Hx        = p.Hx1 + p.Hx2.*dfz.*(lamda.Hx);
        kappa_x     = kappa + S.Hx;
        E.x         = (p.Ex1 + p.Ex2.*dfz + p.Ex3.*dfz.^2).*(1 - p.Ex4.*sign(kappa_x)).*(lamda.Ex);   

        Fx          = D.x.*sin(C.x.*atan(B.x.*kappa_x - E.x.*(B.x.*kappa_x - atan(B.x.*kappa_x)))) + S.Vx;
    
end