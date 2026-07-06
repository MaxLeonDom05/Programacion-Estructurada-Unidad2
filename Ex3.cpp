#include <stdio.h>

int main()
{
    float base, altura, area;

    printf("Ingrese la base: ");
    scanf("%f", &base);

    printf("Ingrese la altura: ");
    scanf("%f", &altura);

    area = base * altura;

    printf("El area del rectangulo es: %.2f\n", area);

    return 0;
}