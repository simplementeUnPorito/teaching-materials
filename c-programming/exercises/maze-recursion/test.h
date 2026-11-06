#ifndef TEST_H
#define TEST_H

#include "tipos.h"

/* Ejecuta y valida automaticamente los 10 laberintos. Devuelve 1 si todo pasa. */
int testGlobal(Soluciones (*buscar)(const Laberinto *));

#endif
