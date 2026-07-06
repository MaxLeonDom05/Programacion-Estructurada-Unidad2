#include <stdio.h>

int main() {
    float mV, V;

    printf("Ingrese el voltaje en milivolts: ");
    scanf("%f", &mV);

    V = mV / 1000;

    printf("Voltaje equivalente: %.3f V", V);

    return 0;
}