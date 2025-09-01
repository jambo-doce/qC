#include <stdio.h>
#define TAXA 0.10
#define DOLAR 5

void conversor(float real);

int main () {
    float real;

    printf("Insira o valor em reais a ser convertido em doláres:\n");
    scanf("%f", &real); // Nessa parte eu me esqueci de colocar o "&" e o programa apresentou erro em tempo de execução.
                        // Isso fez com que eu pensasse que tinha errado na lógica da função conversor.
    conversor(real);

}

void conversor(float real) {
    float valorFinal;
    valorFinal = (real / DOLAR) - TAXA;

    if (valorFinal > 0) {
        printf("O valor convertido em doláres é %.2f$\n", valorFinal);
    } else {
        printf("Valor muito baixo para ser convertido.\n");
    }
}
