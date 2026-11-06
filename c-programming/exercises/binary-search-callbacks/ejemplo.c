#include <stdio.h>

int sumar(int a, int b)
{
    return a + b;
}

int restar(int a, int b)
{
    return a - b;
}

int operacion(int a, int b, int (*funcion)(int, int))
{
    return funcion(a, b);
}

int main(void)
{
    int resultado;

    resultado = operacion(10, 20, sumar);
    printf("Suma: %d\n", resultado);

    resultado = operacion(10, 20, restar);
    printf("Resta: %d\n", resultado);

    return 0;
}