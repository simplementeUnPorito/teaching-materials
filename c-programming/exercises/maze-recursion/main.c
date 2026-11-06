#include "buscar_caminos.h"
#include "helpers.h"
#include "laberintos.h"
#include "test.h"

int main(void) {
    //testGlobal(buscarCaminos); // Prueba los 10 laberintos.

    Soluciones r = buscarCaminos(&laberintos[4]);

    mostrarLaberinto(&laberintos[4]);
    //mostrarSolucionN(&laberintos[0], &r, 1);
    mostrarSoluciones(&laberintos[4], &r); // Imprime todas.
    liberarSoluciones(&r);
    return 0;
}
