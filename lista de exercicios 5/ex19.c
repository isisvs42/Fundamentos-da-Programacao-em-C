/*
Faça um algoritmo que calcule a média dos elementos da diagonal secundária de
uma matriz 10 X 10 de números.
*/

#include <stdio.h>
#define ORDEM 4
int main(){
    int matriz[ORDEM][ORDEM], i, j, quantidade=0;
    float media=0.0;
    // entrada
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            printf("Digite o elemento para a posição (%i, %i): ", i, j);
            scanf("%i", &matriz[i][j]);
        }
    }

    // cálculo
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if (i+j==ORDEM-1){
                media+=matriz[i][j];
                quantidade++;
            }
        }
    }
    media/=quantidade;

    // saída
    printf("\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++)
            if(i+j == ORDEM - 1)
                printf("[%i]\t", matriz[i][j]);
            else
                printf("%i\t", matriz[i][j]);
        printf("\n");
    }
    printf("\nMédia dos elementos da diagonal secundária: %i.\n", media);
    return 0;
}
