#include <stdio.h>

int main() {
    float T;

    printf("Ingrese la temperatura: ");
    scanf("%f", &T);

    if (T >= 40) {
        printf("Ventilador encendido");
    } else {
        printf("Ventilador apagado");
    }

    return 0;
}