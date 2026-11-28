%Ejemplo 4-12 del Ogata
%Especificaciones del sistema MF = 50 grados, MG = 10 dB, Kv = 2 seg-1
%Ts= 0.2
clear all;
close all;
%Planta en tiempo continuo
num = 1;
den = [1 1 0];
%Discretización de la planta
Ts = 0.2;
fs = 1/Ts;
planta = tf(num,den);
plantaZ = c2d(planta,Ts);
[numZ denZ] = tfdata(plantaZ,'v');

%Se requiere pasar del dominio Z al plano W
plantaW = d2c(plantaZ,'tustin');
[numW denW]=tfdata(plantaW,'v');

%Se comparan los diagramas de Bode en el plano continuo y en W
w = logspace(-2,3,1000);
[Amp_S Fase_S, w]= bode(num,den,w);
Amp_SdB=20*log10(Amp_S);
[Amp_W Fase_W, w]= bode(numW,denW,w);
Amp_WdB=20*log10(Amp_W);

%Se grafican las curvas de magnitud
figure(1);
subplot(211);
semilogx(w,Amp_SdB,'r',w,Amp_WdB,'g');
hold on;
grid on;
title('Diagramas de Bode de G(s) y G(W)');
xlabel('Frecuencia (rad/s)');
ylabel('Ganancia dB')
text(300,-60, 'G(W)');
text(300,-90, 'G(S)');

hold off;
%Se grafican las curvas de fase
subplot(212);
semilogx(w,Fase_S,'r',w,Fase_W - 360,'g');
hold on;
grid on;
xlabel('Frecuencia (rad/s)');
ylabel('Fase grados')
text(10,-170, 'G(S)');
text(10,-245, 'G(W)');
hold off;

disp('Se han graficado las curvas de amplitud y fase de la planta en el plano S y W')
disp('Presione una tecla para continuar')
pause;
 
%Para obtener el margen de ganancia y fase pueden utilizarse la función margin
figure(2);
margin(plantaW);
disp('Margen de ganancia y fase de la planta en el plano W')
disp('Presione una tecla para continuar')
pause;
disp('Diseño del compensador');
%Función de transferencia del controlador --> Gc(W)= (1+ rw)/(1+ arW)
%A partir de las especificaciones de error de velocidad Kv = lim (W-->0)W*Gc(W)*G(W)= 2;
%Se grafica el bode para esta ganancia
K = 2;
margin(K*plantaW);
%title('Diagrama de Bode de la planta G(W) con K = 2');
pause;
%El angulo de adelanto de fase requerido es de 20 grados.La inclusión de un compensador
%modifica la curva de magnitud y que la frecuencia de cruce se desplaza a la derecha.
% sen Phi = (1-a)/(1+a) --> a = (1 - sen Phi)/(1 + sen Phi);
ang = 28*pi/180;
a = (1 - sin(ang))/(1+ sin(ang));
%Se calcula la frecuencia donde la magnitud del sistema sin compensar = -20log(1/sqrt(a))
ganancia = -20*log10(1/sqrt(a))

%Se hace un zoom del bode en la zona de interés (1 < w < 10 rad/seg)
w = logspace(0,1,100);
[Amp_W, Fase_W]= bode(K*numW,denW,w);
Amp_WdB=20*log10(Amp_W);
figure(3);
punto = ganancia.*(ones(size(w)));
subplot(211);
semilogx(w,Amp_WdB);
grid on;
hold on;
semilogx(w,punto,'r');
hold off;
subplot(212);
semilogx(w,Fase_W);
grid on;
title('Diagrama de Bode de la planta G(W) con K =2');
disp('Seleccione el punto de frecuencia que corresponde a ganancia')

[frec, valor] = ginput(1);

%Se selecciona esta frecuencia como la nueva frecuencia de cruce Wc
%Se calcula el valor de r

r = 1/(frec*sqrt(a));

%Se determina el compensador
numC = [r 1];
denC = [a*r 1];

%Se dibujan los Bode de G(W), Gc(w) y G(W)*Gc(W)
w = logspace(-2,3,1000);
[Amp_C Fase_C, w]= bode(numC,denC,w);
Amp_CdB=20*log10(Amp_C);

[Amp_GC Fase_GC, w]= bode(conv(numC,numW),conv(denC,denW),w);
Amp_GCdB=20*log10(Amp_GC);

figure(3);
[Amp_W, Fase_W]= bode(numW,denW,w);
Amp_WdB=20*log10(Amp_W);

subplot(211);
semilogx(w,Amp_WdB,'r',w,Amp_CdB,'k',w,Amp_GCdB,'b');
hold on;
grid on;
title('Diagramas de Bode de G(W), Gc(W), G(W)*Gc(W)');
xlabel('Frecuencia (rad/s)');
ylabel('Ganancia dB')
hold off;
%Se grafican las curvas de fase
subplot(212);
semilogx(w,Fase_W - 360,'r',w,Fase_C,'k',w,Fase_GC - 360,'b');
hold on;
grid on;
xlabel('Frecuencia (rad/s)');
ylabel('Fase grados')
hold off;

%Se transforma el compensador al plano discreto
CompensadorW = tf(K*numC, denC);
CompensadorD = c2d(CompensadorW,Ts,'tustin')
[numCZ,denCZ] =  tfdata(CompensadorD,'v')

%[nX dX] = c2dm(K*numC,denC,Ts,'tustin')

pause;

compensadorZ = tf(numCZ,denCZ,Ts);

%Se cierra el lazo y se observa el comportamiento cuando se le aplica una rampa

sistema_cloop = feedback(compensadorZ*plantaZ,1);

%Se observa la respuesta a un escalón

%[num_cloop den_cloop] = tfdata(sistema_cloop,'v');
figure(4);
step(sistema_cloop);
disp('Presione una tecla para observar la respuesta a una rampa')
pause;

%A una rampa
U = [0:Ts:99*Ts];

[y T] = lsim(sistema_cloop,U);
figure(5);
plot(T,y);
disp('Respuesta a una rampa')
title('Respuesta a una rampa')

hold on;
plot(T,U,'r');
hold off;





 






 






