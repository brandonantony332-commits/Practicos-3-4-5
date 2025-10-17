#include <stdio.h>

int main() {
    int n, i;
    long long a = 1, b = 1, c;

    printf("Ingrese el valor de n: ");
    scanf("%d", &n);

    if (n == 0 || n == 1) {
        printf("El numero de Fibonacci es: 1\n");
    } else {
        for (i = 2; i <= n; i++) {
            c = a + b;
            a = b;
            b = c;
        }
        printf("El numero de Fibonacci en la posicion %d es: %lld\n", n, b);
    }

    return 0;
}
