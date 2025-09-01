#include <stdio.h>

int main() {
    int numero;

    printf("Digite um número inteiro qualquer:\n");
    scanf("%d", &numero);

    printf("O sucessor de %d é %d.\ne seu antecessor é %d!\n", numero, numero + 1, numero - 1);
}
