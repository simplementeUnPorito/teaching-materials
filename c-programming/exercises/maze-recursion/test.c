#include "test.h"

#include "buscar_caminos.h" /* liberarSoluciones pertenece al algoritmo. */
#include "laberintos.h"

#include <stdio.h>
#include <stdlib.h>

/* Cantidades de soluciones y minimo de movimientos esperados por laberinto. */
static const size_t CANTIDADES[TOTAL_LABERINTOS] =
    {2, 1, 0, 3, 4, 2, 10, 8, 128, 429};
static const int MINIMOS[TOTAL_LABERINTOS] =
    {4, 5, -1, 8, 8, 15, 10, 11, 12, 14};

static int mismaPosicion(Posicion a, Posicion b) {
    return a.fila == b.fila && a.columna == b.columna;
}

static int mismoCamino(const Camino *a, const Camino *b) {
    if (a->longitud != b->longitud) return 0;
    for (int i = 0; i < a->longitud; i++)
        if (!mismaPosicion(a->puntos[i], b->puntos[i])) return 0;
    return 1;
}

/* Comprueba paredes, meta, adyacencia y que ninguna posicion se repita. */
static int esCaminoValido(const Laberinto *lab, const Camino *camino) {
    unsigned char *visto;
    size_t total = (size_t)lab->filas * (size_t)lab->columnas;
    int valido = 1;

    if (!camino || !camino->puntos || camino->longitud < 2 ||
        (size_t)camino->longitud > total)
        return 0;

    Posicion inicio = camino->puntos[0];
    Posicion meta = camino->puntos[camino->longitud - 1];
    if (inicio.fila < 0 || inicio.fila >= lab->filas ||
        inicio.columna < 0 || inicio.columna >= lab->columnas ||
        meta.fila < 0 || meta.fila >= lab->filas ||
        meta.columna < 0 || meta.columna >= lab->columnas ||
        lab->mapa[inicio.fila][inicio.columna] != 'S' ||
        lab->mapa[meta.fila][meta.columna] != 'E')
        return 0;

    visto = calloc(total, sizeof *visto);
    if (visto == NULL) {
        fputs("Error de memoria al ejecutar tests.\n", stderr);
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < camino->longitud; i++) {
        Posicion p = camino->puntos[i];
        if (p.fila < 0 || p.fila >= lab->filas ||
            p.columna < 0 || p.columna >= lab->columnas ||
            lab->mapa[p.fila][p.columna] == '#') {
            valido = 0;
            break;
        }
        size_t indice = (size_t)p.fila * (size_t)lab->columnas + (size_t)p.columna;
        if (visto[indice]) { /* Un camino no puede visitar dos veces la misma casilla. */
            valido = 0;
            break;
        }
        visto[indice] = 1;
        if (i > 0) {
            Posicion anterior = camino->puntos[i - 1];
            int distancia = abs(p.fila - anterior.fila) +
                            abs(p.columna - anterior.columna);
            if (distancia != 1) {
                valido = 0;
                break;
            }
        }
    }
    free(visto);
    return valido;
}

static int verificar(const Laberinto *lab, const Soluciones *r,
                    size_t cantidadEsperada, int minimoEsperado) {
    int minimo = -1, correcto = 1;
    if (r->cantidad > r->capacidad || (r->cantidad && !r->caminos)) {
        puts("  Error: estructura Soluciones inconsistente.");
        return 0;
    }

    for (size_t i = 0; i < r->cantidad; i++) {
        const Camino *camino = &r->caminos[i];
        if (!esCaminoValido(lab, camino)) {
            printf("  Error: camino %zu invalido.\n", i + 1);
            correcto = 0;
            break;
        }
        if (minimo < 0 || camino->longitud - 1 < minimo)
            minimo = camino->longitud - 1;
        for (size_t j = 0; j < i; j++) {
            if (mismoCamino(camino, &r->caminos[j])) {
                printf("  Error: camino %zu repetido.\n", i + 1);
                correcto = 0;
                break;
            }
        }
        if (!correcto) break;
    }

    if (r->cantidad != cantidadEsperada || minimo != minimoEsperado)
        correcto = 0;
    printf("  Caminos: %zu (esperados: %zu) | Pasos minimos: %d (esperados: %d)\n",
           r->cantidad, cantidadEsperada, minimo, minimoEsperado);
    return correcto;
}

int testGlobal(Soluciones (*buscar)(const Laberinto *)) {
    int aprobados = 0;
    puts("\n=== TEST GLOBAL: 10 LABERINTOS ===");

    for (int i = 0; i < TOTAL_LABERINTOS; i++) {
        const Laberinto *lab = &laberintos[i];
        Soluciones r = buscar(lab);
        int ok = verificar(lab, &r, CANTIDADES[i], MINIMOS[i]);
        printf("[%s] %2d. %s (%d x %d)\n\n", ok ? "OK" : "FALLO",
               i + 1, lab->nombre, lab->filas, lab->columnas);
        if (ok) aprobados++;
        liberarSoluciones(&r);
    }
    printf("RESULTADO FINAL: %d/%d pruebas superadas.\n", aprobados,
           TOTAL_LABERINTOS);
    return aprobados == TOTAL_LABERINTOS;
}
