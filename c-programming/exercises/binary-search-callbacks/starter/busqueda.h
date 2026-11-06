#ifndef BUSQUEDA_H
#define BUSQUEDA_H

#include "productos.h"

/*
 * Busca un producto mediante BUSQUEDA BINARIA.
 *
 * IMPORTANTE:
 * El arreglo debe estar previamente ordenado utilizando
 * el mismo criterio que la funcion de comparacion recibida.
 *
 * Retorna:
 *
 *      Producto *  -> si encuentra el producto
 *      NULL        -> si el producto no existe
 */
Producto *bsearchProducto(
    Producto *productos,
    int n,
    Producto *buscado,
    int (*comparacion)(Producto *, Producto *)
);

#endif
