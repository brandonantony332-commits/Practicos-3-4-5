#include <stdio.h>

int main() {
    int N, i;
    long long producto = 1; // Usamos long long por si N es grande

    printf("Ingrese un numero entero N: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        producto *= i;
    }

    printf("El producto de los primeros %d numeros (factorial) es: %lld\n", N, producto);

    return 0;
}
