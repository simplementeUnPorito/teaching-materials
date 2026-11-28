%Se realiza el diseño del integrador en el espacio de estados siguiendo
%los lineamientos del libro de Ogata pgs. 461 y sgts.
%Se comparan los resultados obtenidos con una planta sin integrador y otra
%con el integrado ante perturbaciones 

close all
clear all

T =.1;

A = [1 T; 0 1] ;
B = [T^2/2; T];
C = [1 0]
D = 0;


polos = [0.8+i*0.25 0.8-i*0.25];

K = acker(A,B,polos);

N = 100;
t = [0:T:N*T];

%X(k+1) = A*X(K) + B*u(k);
% y(k) = C*X(k);

Xp= zeros(2,max(size(t)));
yp = zeros(1,max(size(t)));

[Nx,Nu,Nbar] = refi(A,B,C,K);

W = 0.5*Nbar.*ones(size(yp));
c = 50;
%c = max(size(W));
W(1,1:c) = zeros(1,c);
ref = Nbar.*ones(size(yp));

for k = 1: max(size(t))-1,
    %Se calcula el esfuerzo de control
    u(k) = ref(k)-K*Xp(:,k)+ W(1,k);
    %Se hace evolucionar la planta 
    Xp(:,k+1)= A*Xp(:,k) + B*u(k);    
end

%Se tiene que definir el nuevo sistema (Ahat, Bhat, Chat, Dhat)
n = max(size(A)); %El orden del sistema
m = 1;            %La cantidad de salidas  
Ahat = [A B;zeros(m,n+m)];
Bhat = [zeros(n,m); eye(m)];
Chat = [C zeros(1,m)];

polos_i = [0.8+i*0.25 0.8-i*0.25 0.6];

Khat = acker(Ahat,Bhat,polos_i);

Aux = [A-eye(size(A)) B; C*A C*B];
K2K1 = (Khat + [zeros(1,max(size(A))) eye(m)])*inv(Aux);
K2 = K2K1(1,1:n);
K1 = K2K1(1,n+1:n+m);

%A seguir se determina la salida, para ello se utiliza el diagrama de bloques de 
%la figura 6.18 del Ogata
%Se inicializan las variables
%Se determina un valor inicial de la planta;
Xi = zeros(n,length(t));
V = zeros(m,length(t));
ui = zeros(size(t));
V(m,1) = 0;
ref = ones(size(t));

[Nx,Nu,Nbar] = refi(A,B,C,K2);

refn = Nbar.*ref;


for k = 2: max(size(t))-1,
  %Se calcula la salida actual
   yi(m,k) = C*Xi(:,k);
   %Ecuacionamiento del integrador 
   V(m,k) = V(m,k-1) + ref(m,k) - yi(m,k);
   ui(m,k) = K1*V(m,k)- K2*Xi(:,k) + W(m,k); % + Nx.*ref(m,k);
   %Se calcula el siguiente valor del vector de estado
   Xi(:,k+1) = A*Xi(:,k) + B*ui(k);      
end

figure(1)
subplot(211)
plot(t,Xp(1,:),'b', t,Xi(1,:),'r');
ylabel('Posición angular')
subplot(212)
plot(t,Xp(2,:),'b',t,Xi(2,:),'r');
ylabel('Velocidad angular')

figure(2)

plot(t(1,1:max(size(u))),u,'b',t,ui,'r')

title('Esfuerzo de control con y sin integrador')

%Se calcula la función de transferencia en lazo cerrado
% H1 = tf(K1.*[1 0],[1 -1],T);
% 
% %Se determina la función de transferencia en lazo cerrado
% cloop_e = ss(A-B*K2,B,C,D,T);
% 
% %Se determina la TF de cloop
% [ncloop dcloop] = ss2tf(cloop_e.a,cloop_e.b,cloop_e.c,cloop_e.d);
% 
% H2 = tf(ncloop,dcloop,T);
% 
% cloop = feedback(H1*H2,1);
% 
% figure(1);
% subplot(211)
% hold on
% 
% ycloop = step(cloop,t);
% 
% plot(t,shift(ycloop,1),'r*')
K2K1
[K2 K1]




