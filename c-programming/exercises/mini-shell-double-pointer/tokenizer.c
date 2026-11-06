#include "tokenizer.h"

#include <ctype.h>

TokenResultado siguienteToken(char **cursor, char *token, size_t max)
{
    size_t i = 0;

    if (cursor == NULL || *cursor == NULL || token == NULL || max == 0) {
        return TOKEN_FIN;
    }

    /* Saltar espacios iniciales.
       *cursor  -> el char * original
       **cursor -> el carácter actual */
    while (**cursor != '\0' && isspace((unsigned char)**cursor)) {
        (*cursor)++;
    }

    if (**cursor == '\0') {
        token[0] = '\0';
        return TOKEN_FIN;
    }

    /* Copiar hasta el siguiente espacio o fin de cadena. */
    while (**cursor != '\0' &&
           !isspace((unsigned char)**cursor)) {

        if (i >= max - 1) {
            token[max - 1] = '\0';
            return TOKEN_DEMASIADO_LARGO;
        }

        token[i++] = **cursor;
        (*cursor)++;
    }

    token[i] = '\0';

    return TOKEN_OK;
}
