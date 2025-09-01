#include <stdio.h>

void conversor(float c);

int main() {
    float c;

    printf("Digite o valor em celcius: \n");
    scanf("%f", &c);

    conversor(c);
}

void conversor(float c) {
    float f;
    f = (c * 1.8) + 32;
    printf("O valor convertido em fahrenhait é %.2fF\n", f);
}
