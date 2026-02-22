/*
Elabore um algoritmo que receba uma matriz A[12][12] e retorne um vetor com a
soma de cada uma das linhas de A.
*/

#include <stdio.h>
#define LINHA 12
#define COLUNA 12
int main(){
    int A[LINHA][COLUNA], soma[LINHA], i , j;
    for(i=0; i<LINHA; i++){
        for(j=0; j<COLUNA; j++){
            printf("Digite o elemento da posição (%i, %i): ", i, j);
            scanf("%i", &A[i][j]);
        }
    }

    // cálculo da soma de cada linha
    for(i=0; i<LINHA; i++){
        soma[i] = 0;
        for(j=0; j<COLUNA; j++){
            soma[i] += A[i][j];
        }
    }

    printf("\n");
    // mostrar matriz e soma de linhas pares:
    for(i=0; i<LINHA; i++){
        for(j=0; j<COLUNA; j++){
            printf("%i\t", A[i][j]);
            if(j == COLUNA-1)
                printf("--> soma = %i", soma[i]);
        }
        printf("\n");
    }
    return 0;
}
