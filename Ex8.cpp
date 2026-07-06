#include <stdio.h>

int main()
{
    float calificacion;

    printf("Ingrese la calificacion final: ");
    scanf("%f", &calificacion);

    if (calificacion >= 70)
    {
        printf("Resultado: Aprobado\n");
    }
    else
    {
        printf("Resultado: Reprobado\n");
    }

    return 0;
}