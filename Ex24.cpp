#include <stdio.h>

int main() {
    float pulsos, frecuencia;

    printf("Ingrese el numero de pulsos detectados en 10 segundos: ");
    scanf("%f", &pulsos);

    frecuencia = pulsos / 10;

    printf("La frecuencia es: %.2f Hz", frecuencia);

    return 0;
}