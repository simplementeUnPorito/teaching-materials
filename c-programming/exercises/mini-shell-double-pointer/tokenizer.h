#ifndef TOKENIZER_H
#define TOKENIZER_H

#include <stddef.h>

typedef enum {
    TOKEN_FIN = 0,
    TOKEN_OK = 1,
    TOKEN_DEMASIADO_LARGO = -1
} TokenResultado;

/*
 * Lee el siguiente token separado por espacios.
 *
 * Modifica el puntero original del llamador mediante char **cursor.
 *
 * Ejemplo:
 *
 *   char linea[] = "SUM 10 20 30";
 *   char *p = linea;
 *   char token[64];
 *
 *   siguienteToken(&p, token, sizeof(token)); // token = "SUM"
 *   siguienteToken(&p, token, sizeof(token)); // token = "10"
 */
TokenResultado siguienteToken(char **cursor, char *token, size_t max);

#endif
