#include <stdio.h>
#include <string.h>
#include "productos.h"

Producto productos[] = {
    {404, "Galleta 404",        4500,  0,  60},
    {101, "ChocoBomba",         7000, 15,  90},
    {777, "Cookiezilla",        9500,  4, 140},
    {202, "Vainilla Suprema",   5000, 32,  70},
    {666, "Menta Mutante",      6000,  8,  75},
    {314, "Galleta Pi",         3140, 31,  59},
    {123, "Triple Chispazo",    8500, 12, 110},
    {900, "Oreo Pirata",        5500, 27,  80},
    {451, "Pasas del Caos",     4000, 45,  65},
    {808, "Doble Choco",        7500, 18, 100},
    {500, "Mantequilla Max",    4800, 25,  72},
    {999, "Alfajor Galactico", 10000,  5, 150}
};

const int CANT_PRODUCTOS =
    sizeof(productos) / sizeof(productos[0]);


void mostrarProductos(Producto v[], int n)
{
    printf(" ID | Nombre               | Precio    | Stock | Peso\n");
    printf("----+----------------------+-----------+-------+------\n");

    for (int i = 0; i < n; i++) {
        printf("%3d | %-20s | %7d Gs | %5d | %3d g\n",
               v[i].id,
               v[i].nombre,
               v[i].precio,
               v[i].stock,
               v[i].peso);
    }
}


/* ============================================================
   COMPARADORES

   Devuelven:
       < 0  si a va antes que b
         0  si son iguales segun el criterio
       > 0  si a va despues que b
   ============================================================ */

int compararId(Producto *a, Producto *b)
{
    if (a->id < b->id) return -1;
    if (a->id > b->id) return 1;
    return 0;
}

int compararNombre(Producto *a, Producto *b)
{
    return strcmp(a->nombre, b->nombre);
}

int compararPrecio(Producto *a, Producto *b)
{
    if (a->precio < b->precio) return -1;
    if (a->precio > b->precio) return 1;
    return 0;
}

int compararStock(Producto *a, Producto *b)
{
    if (a->stock < b->stock) return -1;
    if (a->stock > b->stock) return 1;
    return 0;
}

int compararPeso(Producto *a, Producto *b)
{
    if (a->peso < b->peso) return -1;
    if (a->peso > b->peso) return 1;
    return 0;
}


/* ============================================================
   ORDENAMIENTO GENERICO

   Ya esta implementado.
   No es necesario modificar este codigo para realizar el trabajo.
   ============================================================ */

static void intercambiar(Producto *a, Producto *b)
{
    Producto aux = *a;
    *a = *b;
    *b = aux;
}

static void ordenar(Producto v[],
                    int n,
                    int (*comparacion)(Producto *, Producto *))
{
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            if (comparacion(&v[j], &v[j + 1]) > 0) {
                intercambiar(&v[j], &v[j + 1]);
            }
        }
    }
}

void ordenarXId(Producto v[], int n)
{
    ordenar(v, n, compararId);
}

void ordenarXNombre(Producto v[], int n)
{
    ordenar(v, n, compararNombre);
}

void ordenarXPrecio(Producto v[], int n)
{
    ordenar(v, n, compararPrecio);
}

void ordenarXStock(Producto v[], int n)
{
    ordenar(v, n, compararStock);
}

void ordenarXPeso(Producto v[], int n)
{
    ordenar(v, n, compararPeso);
}
