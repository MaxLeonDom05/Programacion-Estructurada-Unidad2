#include <stdio.h>

int main() {
    float T;

    printf("Ingrese la temperatura: ");
    scanf("%f", &T);

    if (T >= 50) {
        printf("Alarma activada");
    } else {
        printf("Temperatura normal");
    }

    return 0;
}