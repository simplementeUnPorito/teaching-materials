#include <stdio.h>
#include "datos.h"
#include "estadistica.h"

int main(void) {
    Distribucion distribucion =
        calc_distribucion(datos, CANTIDAD_DATOS);

    printf("Promedio: %.2f\nVarianza: %.2f\n",
           distribucion.prom, distribucion.var);

    return 0;
}
