/*
Escreva um algoritmo que receba uma matriz A[12][12] e retorne a média
aritmética dos elementos abaixo da diagonal principal e da diagonal secundária.
*/

#include <stdio.h>
#define ORDEM 12
int main(){
    int A[ORDEM][ORDEM], i, j, quantidade=0;
    float media = 0.0;
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            printf("Digite o número da posição (%i, %i): ", i, j);
            scanf("%i", &A[i][j]);
        }
    }

    // cálculo pedido pela questão 
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if(i > j || i > ORDEM - j - 1){ // i+j=ORDEM - 1 -> j=ORDEM-i-1 e i=ORDEM-j-1
                media += A[i][j];
                quantidade++;
                /*
                O for percorre cada elemento da matriz e executa esse if uma vez
                para cada elemento. Por isso, os elemento abaixo de ambas as diagonais
                ao mesmo tempo não é somado duas vezes: ele já foi avaliado antes. Isso
                só aconteceria se fosse um if para cada condição.
                */
            }
        }
    }
    media /= quantidade;

    // mostra a matriz destacando os elementos abaixo das diagonais
    printf("\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if(i > j || i >= ORDEM - j)
                printf("[%i]\t", A[i][j]);
            else
                printf("%i\t", A[i][j]);
        }
        printf("\n");
    }
    printf("\nMédia = %.2f.\n", media);
    return 0;
}
