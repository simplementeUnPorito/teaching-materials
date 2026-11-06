#include "commands.h"
#include "tokenizer.h"

#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TOKEN_MAX 128

static int leerEnteroToken(const char *token, int *valor)
{
    char *fin;
    long numero;

    if (token == NULL || valor == NULL || token[0] == '\0') {
        return 0;
    }

    errno = 0;
    numero = strtol(token, &fin, 10);

    if (errno == ERANGE || numero < INT_MIN || numero > INT_MAX) {
        return 0;
    }

    if (*fin != '\0') {
        return 0;
    }

    *valor = (int)numero;
    return 1;
}

static int obtenerToken(char **cursor, char *token)
{
    TokenResultado r = siguienteToken(cursor, token, TOKEN_MAX);

    if (r == TOKEN_DEMASIADO_LARGO) {
        printf("ERROR: token demasiado largo.\n");
        return -1;
    }

    return r;
}

/* ---------------------------------------------------------
 * ECHO texto
 *
 * Imprime UN SOLO token después del comando.
 *
 * Ejemplo:
 *   ECHO hola
 * --------------------------------------------------------- */
static void comandoEcho(char **cursor)
{
    char token[TOKEN_MAX];
    int r = obtenerToken(cursor, token);

    if (r == TOKEN_FIN) {
        printf("ERROR: ECHO necesita un argumento.\n");
        return;
    }

    if (r < 0) {
        return;
    }

    printf("%s\n", token);
}

/* ---------------------------------------------------------
 * SUM n1 n2 n3 ...
 *
 * Procesa un número por vez.
 * No guarda todos los operandos y no usa memoria dinámica.
 * --------------------------------------------------------- */
static void comandoSum(char **cursor)
{
    char token[TOKEN_MAX];
    long long suma = 0;
    int cantidad = 0;
    int valor;
    int r;

    while ((r = obtenerToken(cursor, token)) == TOKEN_OK) {

        if (!leerEnteroToken(token, &valor)) {
            printf("ERROR: '%s' no es un entero válido.\n", token);
            return;
        }

        suma += valor;
        cantidad++;
    }

    if (r < 0) {
        return;
    }

    if (cantidad == 0) {
        printf("ERROR: SUM necesita al menos un número.\n");
        return;
    }

    printf("Suma = %lld\n", suma);
}

/* ---------------------------------------------------------
 * MAX n1 n2 n3 ...
 * --------------------------------------------------------- */
static void comandoMax(char **cursor)
{
    char token[TOKEN_MAX];
    int maximo = 0;
    int cantidad = 0;
    int valor;
    int r;

    while ((r = obtenerToken(cursor, token)) == TOKEN_OK) {

        if (!leerEnteroToken(token, &valor)) {
            printf("ERROR: '%s' no es un entero válido.\n", token);
            return;
        }

        if (cantidad == 0 || valor > maximo) {
            maximo = valor;
        }

        cantidad++;
    }

    if (r < 0) {
        return;
    }

    if (cantidad == 0) {
        printf("ERROR: MAX necesita al menos un número.\n");
        return;
    }

    printf("Máximo = %d\n", maximo);
}

/* ---------------------------------------------------------
 * COUNT texto...
 *
 * Cuenta cuántos tokens hay después del comando.
 * Los tokens están separados solamente por espacios.
 * --------------------------------------------------------- */
static void comandoCount(char **cursor)
{
    char token[TOKEN_MAX];
    int cantidad = 0;
    int r;

    while ((r = obtenerToken(cursor, token)) == TOKEN_OK) {
        cantidad++;
    }

    if (r < 0) {
        return;
    }

    printf("Cantidad de tokens = %d\n", cantidad);
}

/* ---------------------------------------------------------
 * FIND objetivo texto...
 *
 * El primer token es la palabra buscada.
 * Cuenta cuántas veces aparece exactamente en los tokens restantes.
 *
 * Ejemplo:
 *   FIND hola hola mundo hola prueba
 * --------------------------------------------------------- */
static void comandoFind(char **cursor)
{
    char objetivo[TOKEN_MAX];
    char token[TOKEN_MAX];
    int apariciones = 0;
    int r;

    r = obtenerToken(cursor, objetivo);

    if (r == TOKEN_FIN) {
        printf("ERROR: FIND necesita una palabra a buscar.\n");
        return;
    }

    if (r < 0) {
        return;
    }

    while ((r = obtenerToken(cursor, token)) == TOKEN_OK) {
        if (strcmp(objetivo, token) == 0) {
            apariciones++;
        }
    }

    if (r < 0) {
        return;
    }

    printf("'%s' aparece %d veces.\n", objetivo, apariciones);
}

void imprimirAyuda(void)
{
    printf(
        "\nComandos disponibles:\n"
        "  ECHO texto\n"
        "  SUM n1 n2 n3 ...\n"
        "  MAX n1 n2 n3 ...\n"
        "  COUNT texto...\n"
        "  FIND objetivo texto...\n"
        "  HELP\n"
        "  EXIT\n\n"
    );
}

int procesarLinea(char *linea)
{
    char *cursor = linea;
    char comando[TOKEN_MAX];
    int r;

    r = obtenerToken(&cursor, comando);

    if (r == TOKEN_FIN) {
        return 0;
    }

    if (r < 0) {
        return 1;
    }

    if (strcmp(comando, "ECHO") == 0) {
        comandoEcho(&cursor);
    }
    else if (strcmp(comando, "SUM") == 0) {
        comandoSum(&cursor);
    }
    else if (strcmp(comando, "MAX") == 0) {
        comandoMax(&cursor);
    }
    else if (strcmp(comando, "COUNT") == 0) {
        comandoCount(&cursor);
    }
    else if (strcmp(comando, "FIND") == 0) {
        comandoFind(&cursor);
    }
    else if (strcmp(comando, "HELP") == 0) {
        imprimirAyuda();
    }
    else {
        printf("ERROR: comando desconocido '%s'.\n", comando);
    }

    return 1;
}
