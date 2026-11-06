#include "estadistica.h"

double varianza(double n[], int size){
    double sc = 0;
    double prom = promedio(n, N);
    for (int i = 0; i < N; i++) 
          sc += (n[i] - prom) * (n[i] - prom);
    double var = sc / N;
    return var;
}

double promedio(double n[], int size){
    double suma = 0;
    for (int i = 0; i < N; i++) 
		  suma += n[i];
    double prom = suma / N;
    return prom;
}