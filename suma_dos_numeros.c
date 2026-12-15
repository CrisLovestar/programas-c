#include <stdio.h>

int main(void) {
    double num1, num2, suma;

    printf("Ingresa el primer numero: ");
    if (scanf("%lf", &num1) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("Ingresa el segundo numero: ");
    if (scanf("%lf", &num2) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    suma = num1 + num2;
    printf("La suma de %.2f + %.2f es: %.2f\n", num1, num2, suma);

    return 0;
}
