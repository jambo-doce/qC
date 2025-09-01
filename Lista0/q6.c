#include <stdio.h>

void parImpar(int num);

int main() {
    int num;

    printf("Insira um número: \n");
    scanf("%d", &num);
    parImpar(num);

}

void parImpar(int num) {
    if (num % 2 == 0) {
        printf("O número inserido é par.\n");
    } else {
        printf("O número inserido é ímpar.\n");
    }
}
