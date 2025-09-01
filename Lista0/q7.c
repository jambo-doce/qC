#include <stdio.h>

int main() {
    int anoAtual, anoNascimento;

    printf("Digite o ano em que estamos hoje:\n");
    scanf("%d", &anoAtual);

    printf("Digite o ano do seu nascimento:\n");
    scanf("%d", &anoNascimento);

    printf("Você tem %d anos!\n", anoAtual - anoNascimento);
}
