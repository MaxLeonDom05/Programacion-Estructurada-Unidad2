#include <stdio.h>

int main() {
    float Vfuente, Vled, Iled, R;

    printf("Ingrese el voltaje de la fuente: ");
    scanf("%f", &Vfuente);

    printf("Ingrese el voltaje del LED: ");
    scanf("%f", &Vled);

    printf("Ingrese la corriente del LED: ");
    scanf("%f", &Iled);

    R = (Vfuente - Vled) / Iled;

    printf("La resistencia limitadora es: %.2f ohm", R);

    return 0;
}