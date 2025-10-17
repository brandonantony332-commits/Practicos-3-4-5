#include <stdio.h>

int main() {
    int a, b, mcd, mcm, r, x, y;

    printf("Ingrese dos numeros enteros: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    // Calcular MCD (algoritmo de Euclides)
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }

    mcd = a;
    mcm = (x * y) / mcd;

    printf("El MCM de %d y %d es: %d\n", x, y, mcm);

    return 0;
}
