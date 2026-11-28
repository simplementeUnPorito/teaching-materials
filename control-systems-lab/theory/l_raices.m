%Ejemplo del libro de Ogata Pag. 211
clear all;
close all;
numG = 1;
denG = [1 1];
%Se discretiza la planta con tres tiempos de muestreo T = 0.5, 1 y 2 seg respectivamente
T1 = 0.5; T2 = 1; T3 = 2;
sysG = tf(numG,denG);
sysD1 = c2d(sysG,T1);
sysD2 = c2d(sysG,T2);
sysD3 = c2d(sysG,T3);

%Controlador digital integral
numC = [1 0];
denC = [1 -1];
sysC1 = tf(numC,denC,T1);
sysC2 = tf(numC,denC,T2);
sysC3 = tf(numC,denC,T3);

sys1 = sysD1*sysC1;
sys2 = sysD2*sysC2;
sys3 = sysD3*sysC3;

t = [0:0.001:2*pi];
y = sin(t); 
x = cos(t);

figure(1);
rlocus(sys1);
hold on;
plot(x,y,'r')
zgrid;
title('Lugar de raices con Ts = 0.5 seg')
hold off;
axis([-2 2 -1.2 1.2]);

figure(2);
rlocus(sys2);
hold on;
plot(x,y,'r')
zgrid;
title('Lugar de raices con Ts = 1 seg')
hold off;
axis([-2 2 -1.2 1.2]);


figure(3);
rlocus(sys3);
hold on;
plot(x,y,'r');
zgrid;
title('Lugar de raices con Ts = 2 seg')
hold off;
axis([-2 2 -1.2 1.2]);

figure(1);
[k1 p1]=rlocfind(sys1);

figure(2);
[k2 p2]=rlocfind(sys2);

figure(3);
[k3 p3]=rlocfind(sys3);

[k1 k2 k3]

pause
%Se cierran los lazos de realimentación y se observa la salida para los tres tiempos de 
%muestreo y k = 2
syscloop1 = feedback(2*sys1,1);
syscloop2 = feedback(2*sys2,1);
syscloop3 = feedback(2*sys3,1);

figure(4);
% [numcl1 dencl1] = tfdata(syscloop1);
% [numcl2 dencl2] = tfdata(syscloop2);
% [numcl3 dencl3] = tfdata(syscloop3);

%Se generan las rampas
t1 = [0:T1:20];
t2 = [0:T2:20];
t3 = [0:T3:20];
subplot(311); step(syscloop1,t1);
subplot(312); step(syscloop2,t2);
subplot(313); step(syscloop3,t3);

%Observar el efecto del tiempo de muestreo en el error de velocidad


%Se analiza el efecto sobre el error de velocidad
figure(5);
subplot(311); lsim(syscloop1,t1,t1);
hold on;
plot(t1,t1,'r');
hold off;
subplot(312); lsim(syscloop2,t2,t2);
hold on;
plot(t2,t2,'r');
hold off;
subplot(313); lsim(syscloop3,t3,t3);
hold on;
plot(t3,t3,'r');
hold off;


%Explicar la función zgrid

