#ifndef TIPOS_H
#define TIPOS_H

#include <stddef.h>

typedef struct {
    int fila;
    int columna;
} Posicion;

typedef struct {
    Posicion *puntos;
    int longitud;           /* Numero de casillas, incluidos S y E. */
} Camino;

typedef struct {
    Camino *caminos;        /* Vector dinamico de caminos. */
    size_t cantidad;        /* Cantidad de caminos encontrados. */
    size_t capacidad;       /* Capacidad reservada en el vector. */
} Soluciones;

typedef struct {
    const char *nombre;
    int filas;
    int columnas;
    const char *const *mapa; /* # pared, . libre, S inicio, E meta. */
} Laberinto;

#endif
