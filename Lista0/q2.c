#include <stdio.h>

void areaRetangulo(float altura, float largura);

int main (void) {
    float alt, larg;
    printf("Insira a largura do retângulo em cm:\n");
    scanf("%f", &larg);

    printf("Insira a altura do retângulo em cm:\n");
    scanf("%f", &alt);

    if (alt < 0 || larg < 0) {
        printf("Programa finalizado, digite valores maiores que zero.\n");
        return 1;
    }

    areaRetangulo(alt, larg);
}

void areaRetangulo(float altura, float largura) {
    printf("A área do retângulo é %.2f", altura * largura);
}
