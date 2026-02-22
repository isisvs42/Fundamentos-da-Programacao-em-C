/*
Faça um algoritmo que leia uma matriz numérica 15 X 15 e calcule a soma dos
elementos da diagonal secundária.
*/

#include <stdio.h>
#define ORDEM 15
int main(){
    int matriz[ORDEM][ORDEM], i, j, soma=0;
    // entrada
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            printf("Digite o número da posição (%i, %i): ", i, j);
            scanf("%i", &matriz[i][j]);
        }
    }

    // cálculo
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if(i + j == ORDEM - 1)
                soma+=matriz[i][j];
        }
    }

    // saída
    printf("\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if(i + j == ORDEM - 1)
                printf("[%i]\t", matriz[i][j]);
            else
                printf("%i\t", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nA soma dos elementos da diagonal secundária é: %i.\n", soma);
    return 0;
}
