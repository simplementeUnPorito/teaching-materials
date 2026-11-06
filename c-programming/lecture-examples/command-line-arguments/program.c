#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
    if (argc != 3) {
        printf("Uso: %s numero1 numero2\n", argv[0]);
        return 1;
    }

    int a = atoi(argv[1]);
    int b = atoi(argv[2]);

    printf("Resultado: %d\n", a + b);
    printf("%s",argv[0]);
    return 0;
}