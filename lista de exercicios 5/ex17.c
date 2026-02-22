/*
Escreva um algoritmo que leia uma matriz A[12][12] e armazene em um vetor a
soma de cada uma das linhas de A.
*/

#include <stdio.h>
#define ORDEM 12
int main(){
    int A[ORDEM][ORDEM], i, j, soma[ORDEM];
    // entrada;
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            printf("Digite o elemento para a posição (%i, %i): ", i, j);
            scanf("%i", &A[i][j]);
        }
    }

    // cálculo
    for(i=0;i<ORDEM;i++){
        soma[i]=0;
        for(j=0;j<ORDEM;j++)
            soma[i] += A[i][j];
    }

    // saída
    printf("\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++)
            printf("%i\t", A[i][j]);
        printf("--> soma = %i", soma[i]);
        printf("\n");
    }
    return 0;
}
