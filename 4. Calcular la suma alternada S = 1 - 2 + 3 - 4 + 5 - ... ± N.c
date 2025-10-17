#include <stdio.h>

int main() {
    int N, i, suma = 0;

    printf("Ingrese un numero entero N: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        if (i % 2 == 0)
            suma -= i;
        else
            suma += i;
    }

    printf("El resultado de la suma alternada es: %d\n", suma);

    return 0;
}
