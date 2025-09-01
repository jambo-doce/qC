#include <stdio.h>
#define PI 3.14

void calcularPerimetro(float raio);

int main () {
    float raio;

    printf("Digite o raio do círculo:\n");
    scanf("%f", &raio);

    calcularPerimetro(raio);
}

void calcularPerimetro(float raio) {
    float formula;

    formula = 2 * raio * PI;

    printf("O perímetro do círculo é %.2f\n", formula);
}
