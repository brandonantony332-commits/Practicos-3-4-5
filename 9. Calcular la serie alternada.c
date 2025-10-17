9. Calcular la serie alternada:

S = X/1! − X²/2! + X³/3! − X⁴/4! + ... ± Xⁿ/n!


#include <stdio.h>
#include <math.h>

int main() {
    int N, i, j;
    float X, S = 0, factorial, termino;

    printf("Ingrese el valor de X: ");
    scanf("%f", &X);
    printf("Ingrese el valor de N: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        factorial = 1;
        for (j = 1; j <= i; j++) {
            factorial *= j;
        }

        termino = pow(X, i) / factorial;

        if (i % 2 == 0)
            S -= termino;
        else
            S += termino;
    }

    printf("El resultado de la serie es: %.4f\n", S);

    return 0;
}
