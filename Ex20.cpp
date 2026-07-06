#include <stdio.h>

int main() {
    float V;

    printf("Ingrese el voltaje: ");
    scanf("%f", &V);

    if (V < 2.5) {
        printf("Nivel logico bajo");
    } else {
        printf("Nivel logico alto");
    }

    return 0;
}