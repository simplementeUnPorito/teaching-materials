============================================================
              EL IMPERIO DEL COMEGALLETAS
============================================================

El Comegalletas gano la batalla mercantil y ahora administra una
gran tienda de galletas.

El inventario se encuentra representado mediante un arreglo de
Producto.

Su tarea es implementar:

Producto *bsearchProducto(
    Producto *productos,
    int n,
    Producto *buscado,
    int (*comparacion)(Producto *, Producto *)
);

La funcion debe realizar una BUSQUEDA BINARIA.

El arreglo debe estar previamente ordenado utilizando el mismo
criterio empleado para realizar la busqueda.

Si encuentra el producto debe retornar un puntero al elemento
dentro del arreglo.

Si no lo encuentra debe retornar NULL.


ARCHIVO A IMPLEMENTAR

    busqueda.c


PRUEBAS

main.c contiene una zona libre para que escriban sus propias
pruebas durante el desarrollo.

Cuando quieran ejecutar los tests automaticos, descomenten:

    //correrTests()

en main.c.

