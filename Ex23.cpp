#include <stdio.h>

int main() {
    float L1, L2, L3, L4, L5, promedio;

    printf("Ingrese la lectura 1: ");
    scanf("%f", &L1);

    printf("Ingrese la lectura 2: ");
    scanf("%f", &L2);

    printf("Ingrese la lectura 3: ");
    scanf("%f", &L3);

    printf("Ingrese la lectura 4: ");
    scanf("%f", &L4);

    printf("Ingrese la lectura 5: ");
    scanf("%f", &L5);

    promedio = (L1 + L2 + L3 + L4 + L5) / 5;

    printf("El promedio es: %.2f", promedio);

    return 0;
}