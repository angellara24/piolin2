#include <iostream>
#include <stdio.h>

int main() {
    // Declaraciones con decimales
    float x = 8.0;
    float y = 3.0;
    float z = -5.0;

    printf("--- RESULTADOS EJERCICIO 17 ---\n");

    // a) x + y + z
    printf("a) %f\n", x + y + z);

    // b) 2 * y + 3 * (x - z)
    printf("b) %f\n", 2 * y + 3 * (x - z));

    // c) x / y
    printf("c) %f\n", x / y);

    // d) x %% y -> OJO: El operador % solo funciona con 'int' en C++
    // Lo calcularemos convirtiendo a entero para que no te de error
    printf("d) %d (usando enteros)\n", (int)x % (int)y);

    // e) x / (y + z)
    printf("e) %f\n", x / (y + z));

    // f) (x / y) + z
    printf("f) %f\n", (x / y) + z);

    // g) 2 * x / 3 * y
    printf("g) %f\n", 2 * x / 3 * y);

    // h) 2 * x / (3 * y)
    printf("h) %f\n", 2 * x / (3 * y));

    // i) x + y / z
    printf("i) %f\n", x + y / z);

    return 0;
}