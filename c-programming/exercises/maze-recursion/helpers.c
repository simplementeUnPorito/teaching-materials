#include "helpers.h"
#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#ifndef ENABLE_VIRTUAL_TERMINAL_PROCESSING
#define ENABLE_VIRTUAL_TERMINAL_PROCESSING 0x0004
#endif
#endif

/* Colores ANSI: paredes moradas, ruta roja, S amarilla y E verde. */
#define MORADO   "\x1b[95m"
#define ROJO     "\x1b[91m"
#define AMARILLO "\x1b[93m"
#define VERDE    "\x1b[92m"
#define NORMAL   "\x1b[0m"

/* En Windows habilitamos ANSI en la consola cuando esta disponible. */
static int usaColor(void) {
    static int activo = -1;
    if (activo != -1) return activo;
#ifdef _WIN32
    HANDLE consola = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD modo = 0;
    activo = consola != INVALID_HANDLE_VALUE && consola != NULL &&
             GetConsoleMode(consola, &modo) &&
             SetConsoleMode(consola, modo | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
#else
    activo = 1;
#endif
    return activo;
}

static void celda(char simbolo, const char *color) {
    if (usaColor() && color)
        printf("%s %c%s", color, simbolo, NORMAL);
    else
        printf(" %c", simbolo);
}

/* Esta consulta solo sirve para PINTAR las posiciones de un camino. */
static int estaEnElCamino(const Camino *camino, int f, int c) {
    if (camino == NULL) return 0;
    for (int i = 0; i < camino->longitud; i++) {
        if (camino->puntos[i].fila == f && camino->puntos[i].columna == c)
            return 1;
    }
    return 0;
}

static void dibujar(const Laberinto *lab, const Camino *camino) {
    printf("\n%s (%d x %d)\n", lab->nombre, lab->filas, lab->columnas);
    printf("    ");
    for (int c = 0; c < lab->columnas; c++) printf(" %d", c % 10);
    putchar('\n');

    for (int f = 0; f < lab->filas; f++) {
        printf("%3d |", f);
        for (int c = 0; c < lab->columnas; c++) {
            char simbolo = lab->mapa[f][c];
            if      (simbolo == '#') celda('#', MORADO);
            else if (simbolo == 'S') celda('S', AMARILLO);
            else if (simbolo == 'E') celda('E', VERDE);
            else if (estaEnElCamino(camino, f, c)) celda('o', ROJO);
            else printf("  ");
        }
        putchar('\n');
    }
}

void mostrarLaberinto(const Laberinto *laberinto) {
    dibujar(laberinto, NULL);
}

/* numero empieza en 1. No modifica ni libera los resultados. */
int mostrarSolucionN(const Laberinto *laberinto,
                    const Soluciones *soluciones, size_t numero) {
    if (numero == 0 || numero > soluciones->cantidad) {
        printf("No existe la solucion %zu (hay %zu).\n",
               numero, soluciones->cantidad);
        return 0;
    }

    const Camino *camino = &soluciones->caminos[numero - 1];
    printf("\nSolucion %zu/%zu - %d pasos\n",
           numero, soluciones->cantidad, camino->longitud - 1);
    dibujar(laberinto, camino);
    return 1;
}

/* Solo un bucle de presentacion: no busca ni reserva memoria. */
void mostrarSoluciones(const Laberinto *laberinto,
                      const Soluciones *soluciones) {
    for (size_t i = 1; i <= soluciones->cantidad; i++)
        mostrarSolucionN(laberinto, soluciones, i);
}
