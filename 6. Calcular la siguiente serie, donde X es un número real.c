#include <stdio.h>
#include <math.h>

int main() {
    int N, i;
    float X, S = 0;

    printf("Ingrese el valor de X: ");
    scanf("%f", &X);
    printf("Ingrese el valor de N: ");
    scanf("%d", &N);

    for (i = 0; i <= N; i++) {
        S += pow(X, i);
    }

    printf("El resultado de la serie es: %.2f\n", S);

    return 0;
}
