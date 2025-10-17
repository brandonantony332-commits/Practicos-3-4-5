#include <stdio.h>

int main() {
    int N, i;
    long long factorial = 1;

    printf("Ingrese un numero entero N: ");
    scanf("%d", &N);

    if (N < 0) {
        printf("No existe el factorial de un numero negativo.\n");
    } else {
        for (i = 1; i <= N; i++) {
            factorial *= i;
        }
        printf("El factorial de %d es: %lld\n", N, factorial);
    }

    return 0;
}
