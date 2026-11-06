#ifndef ESTADISTICA_H
#define ESTADISTICA_H


typedef struct{
    double prom;
    double var;
}Distribucion;

double promedio(const double valores[], int cantidad);
double varianza(const double valores[], int cantidad);
Distribucion calc_distribucion(const double valores[], int cantidad);
#endif
