#include "estadistica.h"

double promedio(const double valores[], int cantidad) {
    double suma = 0.0;

    for (int i = 0; i < cantidad; i++) {
        suma += valores[i];
    }

    return suma / cantidad;
}

double varianza(const double valores[], int cantidad) {
    double sc = 0;
    double prom = promedio(valores, cantidad);

    for (int i = 0; i < cantidad; i++) {
        double diferencia = valores[i] - prom;
        sc += diferencia * diferencia;
    }

    return sc / cantidad;
}

Distribucion calc_distribucion(const double valores[], int cantidad) {
    Distribucion dist;
    dist.prom = promedio(valores, cantidad);
    dist.var = varianza(valores, cantidad);
    return dist;
}
