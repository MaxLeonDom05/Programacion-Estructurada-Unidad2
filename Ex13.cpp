#include <stdio.h>

int main() {
    float V, I, R;

    printf("Ingrese el voltaje (V): ");
    scanf("%f", &V);

    printf("Ingrese la corriente (A): ");
    scanf("%f", &I);

    R = V / I;

    printf("La resistencia es: %.2f ohm", R);

    return 0;
}