#include <stdio.h>
#include "estadistica.h"

#include "datos.h"

#define DEBUG 
int main(void) {
    

    distribucion dist 
    = parametros_distribucion(n, TAM);

    #ifdef DEBUG
        printf(
        "Promedio: %.2f\tVarianza: %.2f\n", 
        dist.prom, dist.var);
    #endif
    return 0;
}

