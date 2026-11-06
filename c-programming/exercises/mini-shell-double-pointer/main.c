#include "commands.h"

#include <stdio.h>
#include <string.h>

#define LINEA_MAX 512

int main(void)
{
    char linea[LINEA_MAX];

    printf("Mini Shell en C - escriba HELP para ver los comandos.\n");

    while (1) {
        printf("> ");

        if (fgets(linea, sizeof(linea), stdin) == NULL) {
            printf("\n");
            break;
        }

        linea[strcspn(linea, "\n")] = '\0';

        if (strcmp(linea, "EXIT") == 0) {
            break;
        }

        procesarLinea(linea);
    }

    return 0;
}
