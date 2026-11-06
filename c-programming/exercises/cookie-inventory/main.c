/* ============================================================
 * LP1 -- Laboratorio: Sistema de inventario de galletas (multicliente)
 * ============================================================
 *
 * ENUNCIADO
 * ---------
 * Somos desarrolladores de software en el mundo de plaza sesamo
 * nuestro trabajo es el de fabricar un programa que muestre el inventario
 * de la tienda de galletas, Cada galletita tiene un nombre, 
 * un precio y un peso (ver el struct Galleta en galletas.h). 
 * 
 * El programa es multicliente: el cliente (lo que cambia especificamente es el banner a imprimir)
 * se elige EN TIEMPO DE COMPILACION con un #define, que determina
 * el banner a mostrar y la lista de galletitas cargada. Por defecto
 * (sin definir nada) el cliente sera el cookie monster; descomenta UNA sola
 * linea de abajo para cambiar de cliente (ELMO o ABELARDO).
 *
 * Se pide implementar las siguientes funciones (declaradas en
 * galletas.h, con el cuerpo a completar mas abajo). En todas, 'v'
 * es el arreglo de galletitas del cliente y 'n' su cantidad:
 *
 *
 *   2) ordenarXNombre(v, n)
 *        Ordena las galletas alfabeticamente por nombre (ascendente).
 *        (Comparar los nombres con strcmp)
 *        Y las imprime en pantalla
 *
 *   3) ordenarXPrecio(v, n)
 *        Ordena las galletas por precio, de menor a mayor.
 *        Y las imprime en pantalla
 *   4) ordenarXPeso(v, n)
 *        Ordena las galletas por peso, de menor a mayor.
 *        Y las imprime en pantalla
 *
 * Descomenta UNA sola linea para cambiar de cliente:
 * ============================================================ */
//#define ELMO
// #define ABELARDO
#include <stdio.h>
#include "galletas.h"

int main(void) {
    printf("%s\n", banner);                     /* marca del cliente */
    return 0;
}


