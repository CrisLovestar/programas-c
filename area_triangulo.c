#include <stdio.h>

int main(void) {
    double base, altura, area;

    printf("Ingresa la base del triangulo: ");
    if (scanf("%lf", &base) != 1 || base < 0) {
        printf("Entrada invalida. La base debe ser un numero positivo.\n");
        return 1;
    }

    printf("Ingresa la altura del triangulo: ");
    if (scanf("%lf", &altura) != 1 || altura < 0) {
        printf("Entrada invalida. La altura debe ser un numero positivo.\n");
        return 1;
    }

    area = (base * altura) / 2.0;
    printf("El area del triangulo es: %.4f\n", area);

    return 0;
}
