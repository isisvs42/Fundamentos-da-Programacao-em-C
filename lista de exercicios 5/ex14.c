/*
Faça um algoritmo que leia uma matriz 20x20 de números e some cada uma das
linhas, armazenando o resultado da soma em um vetor. A seguir, multiplique cada
elemento pela soma da sua linha. Mostre a matriz resultante.
*/

#include <stdio.h>
#define ORDEM 20
int main(){
    int matriz[ORDEM][ORDEM], i, j, soma[ORDEM];
    // entrada
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            printf("Digite o valor para a posição (%i, %i): ", i, j);
            scanf("%i", &matriz[i][j]);
        }
    }

    // cálculo
    for(i=0;i<ORDEM;i++){
        soma[i]=0;
        for(j=0;j<ORDEM;j++)
            soma[i] += matriz[i][j];
    }

    // saída
    printf("\nMatriz original:\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++)
            printf("%i\t", matriz[i][j]);
        printf("--> soma = %i", soma[i]);
        printf("\n");
    }

    printf("\nMatriz multiplicada:\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++)
            printf("%i\t", matriz[i][j]*soma[i]);
        printf("\n");
    }
    return 0;
}
