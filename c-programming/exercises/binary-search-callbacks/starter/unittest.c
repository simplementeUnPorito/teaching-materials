#include <stdio.h>
#include <string.h>

#include "productos.h"
#include "busqueda.h"
#include "unittest.h"

static int ejecutados = 0;
static int correctos = 0;

static void test(int condicion, const char *descripcion)
{
    ejecutados++;

    if (condicion) {
        correctos++;
        printf("[OK]   %s\n", descripcion);
    }
    else {
        printf("[FAIL] %s\n", descripcion);
    }
}

static void testBuscarPorId(void)
{
    Producto buscado = {0};
    buscado.id = 777;

    ordenarXId(productos, CANT_PRODUCTOS);

    Producto *resultado = bsearchProducto(
        productos,
        CANT_PRODUCTOS,
        &buscado,
        compararId
    );

    test(resultado != NULL &&
         resultado->id == 777,
         "Busqueda por ID");
}

static void testBuscarPorNombre(void)
{
    Producto buscado = {0};
    strcpy(buscado.nombre, "Menta Mutante");

    ordenarXNombre(productos, CANT_PRODUCTOS);

    Producto *resultado = bsearchProducto(
        productos,
        CANT_PRODUCTOS,
        &buscado,
        compararNombre
    );

    test(resultado != NULL &&
         resultado->id == 666,
         "Busqueda por nombre");
}

static void testBuscarPorPrecio(void)
{
    Producto buscado = {0};
    buscado.precio = 10000;

    ordenarXPrecio(productos, CANT_PRODUCTOS);

    Producto *resultado = bsearchProducto(
        productos,
        CANT_PRODUCTOS,
        &buscado,
        compararPrecio
    );

    test(resultado != NULL &&
         strcmp(resultado->nombre, "Alfajor Galactico") == 0,
         "Busqueda por precio");
}

static void testInexistente(void)
{
    Producto buscado = {0};
    buscado.id = 12345;

    ordenarXId(productos, CANT_PRODUCTOS);

    Producto *resultado = bsearchProducto(
        productos,
        CANT_PRODUCTOS,
        &buscado,
        compararId
    );

    test(resultado == NULL,
         "Producto inexistente retorna NULL");
}

static void testPunteroAlOriginal(void)
{
    Producto buscado = {0};
    buscado.id = 202;

    ordenarXId(productos, CANT_PRODUCTOS);

    Producto *resultado = bsearchProducto(
        productos,
        CANT_PRODUCTOS,
        &buscado,
        compararId
    );

    if (resultado == NULL) {
        test(0, "Retorna puntero al producto original");
        return;
    }

    int stockOriginal = resultado->stock;
    resultado->stock--;

    Producto *segundaBusqueda = bsearchProducto(
        productos,
        CANT_PRODUCTOS,
        &buscado,
        compararId
    );

    test(segundaBusqueda != NULL &&
         segundaBusqueda->stock == stockOriginal - 1,
         "Retorna puntero al producto original");
}

void correrTests(void)
{
    ejecutados = 0;
    correctos = 0;

    printf("========================================\n");
    printf("              UNIT TESTS\n");
    printf("========================================\n");

    testBuscarPorId();
    testBuscarPorNombre();
    testBuscarPorPrecio();
    testInexistente();
    testPunteroAlOriginal();

    printf("----------------------------------------\n");
    printf("%d/%d tests correctos\n", correctos, ejecutados);
    printf("========================================\n");
}
