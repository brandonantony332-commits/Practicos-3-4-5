#include <stdio.h>

int main() {
    int N, i, suma = 0;

    printf("Ingrese un numero entero N: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        if (i % 2 != 0) {
            suma += i;
        }
    }

    printf("La suma de los numeros impares entre 1 y %d es: %d\n", N, suma);

    return 0;
}
