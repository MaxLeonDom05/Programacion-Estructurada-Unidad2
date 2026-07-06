#include <stdio.h>

int main() {
    float R1, R2, R3, Req;

    printf("Ingrese R1: ");
    scanf("%f", &R1);

    printf("Ingrese R2: ");
    scanf("%f", &R2);

    printf("Ingrese R3: ");
    scanf("%f", &R3);

    Req = R1 + R2 + R3;

    printf("Resistencia equivalente: %.2f ohm", Req);

    return 0;
}