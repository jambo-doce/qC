#include <stdio.h>
#define NOTAS 3

int main () {
    float nota[NOTAS], media = 0;

    for(int i = 0; i < NOTAS; i++) {
        printf("Digite a nota %d: \n", i + 1);
        scanf("%f", &nota[i]);

        while(nota[i] > 10 || nota[i] < 0) {
            printf("Nota inválida, digite um número de 0 a 10: \n");
            scanf("%f", &nota[i]);
        }

        media += nota[i];
    }

    media /= NOTAS;

    printf("A média final do aluno foi %.2f\n", media);

return 0;
}
