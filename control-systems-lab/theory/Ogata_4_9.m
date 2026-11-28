%Ejercicio 4.9 del Ogata
%Requerimientos = Polos dominantes en lazo cerrado Zita = 0.5, ts = 2 seg
%Tiempo de asentamiento = 4.0 / (Zita* Wn)
%Mp = exp(-pi*Zita/sqrt(1- Zita^2)); 0<Zita<1
%Ts = 0.2 seg.

clear all;
close all;
num = 1; 
den = conv([1 1],[1 2]);
planta = tf(num,den);
 
%Datos del problema
ts = 2;
zita_r = 0.5;
Ts = 0.2;
Wn_r = 4.0 /(zita_r*ts);
Wd = Wn_r*sqrt(1 - zita_r^2);
Ws = 2*pi/Ts;


%Se digitaliza la planta
plantaD = c2d(planta,Ts);
rlocus(plantaD);
pause
%Se grafican las trazas en la region de interes
zita = [0.3:0.2:0.7]; Wn = [0:pi/10:pi];
zgrid(zita,Wn)
hold on;
title(' Grafica de la región aceptable en el plano Z')
%Se calcula el circulo correspondiente a ts = 2 seg y se lo grafica, radio <=exp(-2Ts)
radio = exp(-zita_r*Wn_r*Ts);
t = [0:0.01:2*pi];
x = radio*cos(t); y=radio*sin(t);
plot(x,y,'r');

axis([-3 1.2 -2 2])
disp('Presione una tecla para continuar')
pause;
disp('Diseño del compensador');

%Calculo del compensador
%Se localizan los polos dominantes en lazo cerrado en el plano Z
%Para un lugar geometrico de los factores de amortiguamiento relativo constante
mod_Z = exp(-(2*pi*zita_r/sqrt(1-zita_r^2))*Wd/Ws);
fase_Z = Ts*Wd;
%En coordenadas cartesianas 
xp = mod_Z*cos(fase_Z);
yp = mod_Z*sin(fase_Z);

%Se grafica el punto P
plot(xp,yp,'r*');
hold off;

%Suma de contribuciones angulares en p
%Se obtienen los polos y zeros de la planta
[P,Z] = pzmap(plantaD);
ang_c1 = atan((yp -imag(Z(1,1)))/(xp - real(Z(1,1))));
ang_p_1 = pi - atan((yp -imag(P(1,1)))/(-xp + real(P(1,1))));
ang_p_2 = pi - atan((yp-imag(P(2,1)))/(-xp + real(P(2,1))));
angulo = ang_c1 - ang_p_1 - ang_p_2;

%La deficiencia angular es:

delta = -(angulo + pi);
%La función del controlador es proporcionar "delta" grados de adelanto
%Suponiendo un controlador de primer orden GD(Z) = K*(Z+a)/(Z+b)
%y suprimiendo el polo_2 de G(Z). 
a = P(2,1);
%Resolviendo el triangulo formado por el cero - polo del compensador y el punto p
l = sqrt((a - xp)^2 + yp^2);
alfa = asin(yp/l);
beta = pi - (delta + alfa);
Cero_Polo = l*sin(delta)/sin(beta);
b = P(2,1) - Cero_Polo;
disp('Presione una tecla para continuar')
pause;

%Con lo cual, la funcion de transferencia pulso en lazo abierto es: GD(Z)*G(Z)
%Para el calculo de K se puede utilizar la funcion rlocfind
numC = [1 -a];
denC = [1 -b];
Compensador = tf(numC,denC,Ts);
sistemaC = Compensador*plantaD;
rlocus(sistemaC);
hold on;
axis([-3 1.2 -2 2])
%Se grafican las trazas en la region de interes y el punto P
plot(xp,yp,'r*');
zita = [0.3:0.2:0.7]; Wn = [0:pi/9:pi];
zgrid(zita,Wn)
K = rlocfind(sistemaC);
hold off;
%La funcion de transferencia en lazo cerrado
sistema_loop = feedback(K*sistemaC,1);
%[numCloop, denCloop] = tfdata(sistema_loop,'v');

figure(2);
step(sistema_loop);

%Se genera la señal de error
t = 0:Ts:5;
ref = ones(size(t))';
[y t] = step(sistema_loop,t);
error = ref - y;
figure(3)
%Se obtiene el esfuerzo de control
u = lsim(K*Compensador,error,t);
title('Esfuerzo de control');
stem(t,u,'r');
pause
stairs(t,u);




