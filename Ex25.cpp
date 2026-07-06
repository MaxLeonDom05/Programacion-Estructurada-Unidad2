#include <stdio.h>

int main() {
    int opcion;
    float V, I, R, P;

    printf("MENU DE CALCULOS\n");
    printf("1. Voltaje\n");
    printf("2. Corriente\n");
    printf("3. Resistencia\n");
    printf("4. Potencia\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opcion);

    switch(opcion) {

        case 1:
            printf("Ingrese la corriente (A): ");
            scanf("%f", &I);
            printf("Ingrese la resistencia (ohm): ");
            scanf("%f", &R);
            V = I * R;
            printf("Voltaje = %.2f V", V);
            break;

        case 2:
            printf("Ingrese el voltaje (V): ");
            scanf("%f", &V);
            printf("Ingrese la resistencia (ohm): ");
            scanf("%f", &R);
            I = V / R;
            printf("Corriente = %.2f A", I);
            break;

        case 3:
            printf("Ingrese el voltaje (V): ");
            scanf("%f", &V);
            printf("Ingrese la corriente (A): ");
            scanf("%f", &I);
            R = V / I;
            printf("Resistencia = %.2f ohm", R);
            break;

        case 4:
            printf("Ingrese el voltaje (V): ");
            scanf("%f", &V);
            printf("Ingrese la corriente (A): ");
            scanf("%f", &I);
            P = V * I;
            printf("Potencia = %.2f W", P);
            break;

        default:
            printf("Opcion no valida.");
    }

    return 0;
}