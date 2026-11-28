%% IDENTIFICACION DE MOTOR DC - MODELO DE CAJA GRIS
%
% Modelo propuesto:
%
%              K
%     G(s) = ---------
%            tau*s + 1
%
% Conocemos la estructura del modelo,
% pero queremos estimar K y tau a partir de los datos.

clear
clc
close all

%% 1. Cargar datos experimentales

load dcmotordata

Ts = 0.1;

% Entrada: voltaje aplicado al motor
voltaje = u;

% Salida: velocidad angular
velocidad = y(:,2);

% Vector de tiempo
N = length(voltaje);
t = (0:N-1)'*Ts;


%% 2. Mostrar datos experimentales

figure

subplot(2,1,1)
plot(t,voltaje,'LineWidth',1.3)
grid on
xlabel('Tiempo [s]')
ylabel('Voltaje [V]')
title('Entrada: voltaje aplicado')

subplot(2,1,2)
plot(t,velocidad,'LineWidth',1.3)
grid on
xlabel('Tiempo [s]')
ylabel('Velocidad [rad/s]')
title('Salida: velocidad angular medida')


%% 3. Crear objeto para System Identification

data = iddata(velocidad,voltaje,Ts);

data.InputName = 'Voltaje';
data.InputUnit = 'V';

data.OutputName = 'Velocidad angular';
data.OutputUnit = 'rad/s';

data.TimeUnit = 's';


%% 4. Definir nuestro modelo fisico
%
% Nosotros DECIDIMOS que el motor se puede aproximar por:
%
%              K
%     G(s) = ---------
%            tau*s + 1
%
% P1 significa:
%
%              Kp
%     G(s) = ---------
%            1 + Tp1*s
%
% Por lo tanto:
%
% K   = Kp
% tau = Tp1

modelo_inicial = idproc('P1');


%% 5. Dar valores iniciales para la busqueda

K0 = 0.25;
tau0 = 1;

modelo_inicial.Structure.Kp.Value = K0;
modelo_inicial.Structure.Tp1.Value = tau0;


%% 6. Indicar que ambos parametros pueden cambiar

modelo_inicial.Structure.Kp.Free = true;
modelo_inicial.Structure.Tp1.Free = true;


%% 7. Colocar limites fisicos a la busqueda

% Ganancia
modelo_inicial.Structure.Kp.Minimum = 0;
modelo_inicial.Structure.Kp.Maximum = 10;

% Constante de tiempo
modelo_inicial.Structure.Tp1.Minimum = 0.01;
modelo_inicial.Structure.Tp1.Maximum = 10;


%% 8. Mostrar modelo inicial

disp('--------------------------------------')
disp('MODELO INICIAL')
disp('--------------------------------------')

modelo_inicial

fprintf('K inicial   = %.4f\n',K0)
fprintf('tau inicial = %.4f s\n\n',tau0)


%% 9. Estimar los parametros

modelo_estimado = procest(data,modelo_inicial);


%% 10. Mostrar modelo identificado

disp('--------------------------------------')
disp('MODELO ESTIMADO')
disp('--------------------------------------')

modelo_estimado


%% 11. Obtener K y tau encontrados por MATLAB

K_estimado = modelo_estimado.Kp;
tau_estimado = modelo_estimado.Tp1;

fprintf('\nRESULTADOS DE IDENTIFICACION\n')
fprintf('-----------------------------\n')

fprintf('K inicial      = %.4f\n',K0)
fprintf('K estimado     = %.4f\n\n',K_estimado)

fprintf('tau inicial    = %.4f s\n',tau0)
fprintf('tau estimado   = %.4f s\n\n',tau_estimado)


%% 12. Convertir modelo identificado a funcion de transferencia

G = tf(modelo_estimado);

disp('Funcion de transferencia final:')
G


%% 13. Comparar automaticamente con System Identification Toolbox

figure

compare(data,modelo_estimado)

grid on
title('Datos experimentales vs modelo identificado')


%% 14. Comparacion manual

velocidad_modelo = lsim(G,voltaje,t);

figure

plot(t,velocidad,'LineWidth',1.4)
hold on

plot(t,velocidad_modelo,'--','LineWidth',1.4)

grid on

xlabel('Tiempo [s]')
ylabel('Velocidad angular [rad/s]')

title('Motor real vs modelo de primer orden')

legend('Velocidad medida',...
       'Modelo identificado',...
       'Location','best')


%% 15. Mostrar modelo inicial y final juntos

G_inicial = tf(K0,[tau0 1]);

figure

velocidad_inicial = lsim(G_inicial,voltaje,t);

plot(t,velocidad,'LineWidth',1.4)
hold on

plot(t,velocidad_inicial,'--','LineWidth',1.2)

plot(t,velocidad_modelo,'-.','LineWidth',1.4)

grid on

xlabel('Tiempo [s]')
ylabel('Velocidad angular [rad/s]')

title('Evolucion del modelo')

legend('Datos reales',...
       'Modelo inicial',...
       'Modelo estimado',...
       'Location','best')


%% 16. Mostrar las dos funciones de transferencia

disp('--------------------------------------')
disp('MODELO PROPUESTO INICIALMENTE')
disp('--------------------------------------')

G_inicial


disp('--------------------------------------')
disp('MODELO ENCONTRADO POR MATLAB')
disp('--------------------------------------')

G