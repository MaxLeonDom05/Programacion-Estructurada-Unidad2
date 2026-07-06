#include <stdio.h>

int main() {
    float I, R, V;

    printf("Ingrese la corriente (A): ");
    scanf("%f", &I);

    printf("Ingrese la resistencia (ohm): ");
    scanf("%f", &R);

    V = I * R;

    printf("El voltaje es: %.2f V", V);

    return 0;
}