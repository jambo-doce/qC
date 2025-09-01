#include <stdio.h>

void multi(float a, float b);

int main() {
    float a, b;

    printf("Insira o valor de \'a\':\n");
    scanf("%f", &a);
    printf("Insira o valor de \'b\':\n");
    scanf("%f", &b);

    multi(a, b);
}

void multi(float a, float b) {
    printf("%.2f x %.2f = %.2f", a, b, a * b);
}
