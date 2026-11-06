#include <stdio.h>
#include <string.h>

#include "productos.h"
#include "busqueda.h"
#include "unittest.h"



int main(void)
{
    //Descomentar para ejecutar los tests automaticos.
    //correrTests();


    /*
     * ============================================================
     *                    ZONA DE PRUEBAS
     * ============================================================
     */
 
    mostrarProductos(productos, CANT_PRODUCTOS);

    /* ESCRIBAN SUS PRUEBAS A PARTIR DE ACA */


    return 0;
}
