#include <stdio.h>

void conversor(float valor, int desconto);

int main() {
    int desconto;
    float valor;

    printf("Digite o valor do produto:\n");
    scanf("%f", &valor);

    printf("Digite o desconto do produto:\n");
    scanf("%d", &desconto);

    conversor(valor, desconto);
}

void conversor(float valor, int desconto) {
    float descontoConvertido;

    descontoConvertido = desconto / 100.0;

    valor = valor - (valor * descontoConvertido);
    printf("Valor final do produto com %d\% é R$ %.2f!\n", desconto, valor);
}
