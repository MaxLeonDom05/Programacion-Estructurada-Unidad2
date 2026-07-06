#include <stdio.h>

int main() {
    float V, mV;

    printf("Ingrese el voltaje en volts: ");
    scanf("%f", &V);

    mV = V * 1000;

    printf("Voltaje equivalente: %.2f mV", mV);

    return 0;
}