#include <stdio.h>

int main()
{
    float cal1, cal2, cal3, promedio;

    printf("Ingrese la calificacion 1: ");
    scanf("%f", &cal1);

    printf("Ingrese la calificacion 2: ");
    scanf("%f", &cal2);

    printf("Ingrese la calificacion 3: ");
    scanf("%f", &cal3);

    promedio = (cal1 + cal2 + cal3) / 3;

    printf("El promedio es: %.2f\n", promedio);

    return 0;
}