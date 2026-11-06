%% Planta - dos etapas inversoras pasa-bajos en cascada

clear;
clc;
close all;

%% Componentes

Rin1 = 47e3;
Rf1  = 150e3;
C1   = 100e-9;

Rin2 = 47e3;
Rf2  = 15e3;
C2   = 100e-9;

%% Constantes de tiempo

tau1 = Rf1*C1;
tau2 = Rf2*C2;

%% Ganancias individuales

K1 = -Rf1/Rin1;
K2 = -Rf2/Rin2;

%% Ganancia total

K = K1*K2;

%% Variable de Laplace

s = tf('s');

%% Etapas individuales

G1 = K1/(tau1*s + 1);
G2 = K2/(tau2*s + 1);

%% Planta completa en cascada

G = minreal(G1*G2);

%% Forma directa equivalente
G_teorica = K / ((tau1*s + 1)*(tau2*s + 1));

%% Obtener numerador y denominador

[num, den] = tfdata(G, 'v');

%% Frecuencias de corte

fc1 = 1/(2*pi*tau1);
fc2 = 1/(2*pi*tau2);

%% Mostrar resultados

fprintf('K1   = %.6f\n', K1);
fprintf('K2   = %.6f\n', K2);
fprintf('K    = %.6f\n\n', K);

fprintf('tau1 = %.6f s\n', tau1);
fprintf('tau2 = %.6f s\n\n', tau2);

fprintf('fc1  = %.3f Hz\n', fc1);
fprintf('fc2  = %.3f Hz\n\n', fc2);

disp('Planta G(s):');
G

%% Guardar archivo MAT

save('planta.mat', ...
    'G', 'G1', 'G2', 'G_teorica', ...
    'K', 'K1', 'K2', ...
    'tau1', 'tau2', ...
    'fc1', 'fc2', ...
    'num', 'den');

%% Bode opcional

figure;
bode(G);
grid on;
title('Respuesta en frecuencia de la planta');