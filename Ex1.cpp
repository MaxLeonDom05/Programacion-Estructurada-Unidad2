#include <stdio.h>

int main() {
    char nombre[50]; // Variable para almacenar el nombre (hasta 50 caracteres)

    // Entrada de datos
    printf("Ingrese su nombre: ");
    scanf("%s", nombre); // Guarda el nombre ingresado

    // Salida de datos
    printf("Bienvenido al curso de Programaci\n"
           "on en C, %s\n", nombre);

    return 0;
}
