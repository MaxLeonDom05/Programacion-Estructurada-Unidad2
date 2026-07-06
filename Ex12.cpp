#include <stdio.h>

int main() {
    float V, R, I;

    printf("Ingrese el voltaje (V): ");
    scanf("%f", &V);

    printf("Ingrese la resistencia (ohm): ");
    scanf("%f", &R);

    I = V / R;

    printf("La corriente es: %.2f A", I);

    return 0;
}