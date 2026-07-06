#include <stdio.h>

int main()
{
    float celsius, fahrenheit;

    printf("Ingrese la temperatura en Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;

    printf("Temperatura en Fahrenheit: %.2f\n", fahrenheit);

    return 0;
}