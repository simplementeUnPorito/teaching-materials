#include <stdio.h>

#define N 15
#define square(x) ((x) * (x))


int main() {
    int x = N;
    printf("After first call to func, x = %d\n", x);
    int y = N;
    y = square(y);
    printf("After second call to func, y = %d\n", y);
    return 0;
}



