#include <stdio.h>

int main()
{
    int n, i, suma = 0;

    printf("Ingrese un numero: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        suma = suma + i;
    }

    printf("La suma es: %d\n", suma);

    return 0;
}