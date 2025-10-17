#include <stdio.h>

int main() {
    int N, i, esPrimo = 1;

    printf("Ingrese un numero entero: ");
    scanf("%d", &N);

    if (N <= 1) {
        esPrimo = 0;
    } else {
        for (i = 2; i <= N / 2; i++) {
            if (N % i == 0) {
                esPrimo = 0;
                break;
            }
        }
    }

    if (esPrimo)
        printf("%d es un numero primo.\n", N);
    else
        printf("%d NO es un numero primo.\n", N);

    return 0;
}
