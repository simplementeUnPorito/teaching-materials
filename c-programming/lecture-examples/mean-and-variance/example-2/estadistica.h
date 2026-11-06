#ifndef ESTADISTICA_H
#define ESTADISTICA_H


typedef struct {
    double prom;
    double var;
} distribucion;

distribucion parametros_distribucion(
    const double *n, 
    int tam);
double promedio(const double *n, int tam);
double varianza(const double *n, int tam);
distribucion parametros_distribucion(const double *n, int tam);
#endif