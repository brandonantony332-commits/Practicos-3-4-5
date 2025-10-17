#include <stdio.h>
#include <math.h>

int main() {
    int N, i, j;
    float X, S = 0, factorial;

    printf("Ingrese el valor de X: ");
    scanf("%f", &X);
    printf("Ingrese el valor de N: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        factorial = 1;
        for (j = 1; j <= i; j++) {
            factorial *= j;
        }
        S += pow(X, i) / factorial;
    }

    printf("El resultado de la serie es: %.4f\n", S);

    return 0;
}
