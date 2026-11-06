#ifndef HELPERS_H
#define HELPERS_H

#include "tipos.h"

/* Solo visualizacion. La primera solucion es la numero 1. */
void mostrarLaberinto(const Laberinto *laberinto);
int mostrarSolucionN(const Laberinto *laberinto,
                    const Soluciones *soluciones, size_t numero);
void mostrarSoluciones(const Laberinto *laberinto,
                      const Soluciones *soluciones);

#endif
