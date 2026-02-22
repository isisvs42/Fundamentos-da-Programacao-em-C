/*
Faça um algoritmo que receba uma matriz A[6][6] e multiplique cada linha pelo
elemento da diagonal principal daquela linha. No final o algoritmo deve imprimir a
matriz alterada.
*/

#include <stdio.h>
#define LINHA 6
#define COLUNA 6
int main(){
    int A[LINHA][COLUNA], i, j, fator;
    for(i=0;i<LINHA;i++){
        for(j=0;j<COLUNA;j++){
            printf("Digite o número da posição (%i, %i): ", i, j);
            scanf("%i", &A[i][j]);
        }
    }

    printf("\nMatriz original:\n");
    for(i=0;i<LINHA;i++){
        for(j=0;j<COLUNA;j++)
            printf("%i\t", A[i][j]);
        printf("\n");
    }

    // multiplicando cada elemento da linha pelo elemento da diagonal correspondente àquela linha
    for(i=0;i<LINHA;i++){
        fator = A[i][i]; // elemento da diagonal principal quando i = j
        for(j=0;j<COLUNA;j++)
            A[i][j] *= fator;
    }

    printf("\nMatriz transformada:\n");
    for(i=0;i<LINHA;i++){
        for(j=0;j<COLUNA;j++)
            printf("%i\t", A[i][j]);
        printf("\n");
    }
    
    return 0;
}
