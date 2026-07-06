#include <stdio.h>

int main() {
    float V, I, P;

    printf("Ingrese el voltaje (V): ");
    scanf("%f", &V);

    printf("Ingrese la corriente (A): ");
    scanf("%f", &I);

    P = V * I;

    printf("La potencia es: %.2f W", P);

    return 0;
}