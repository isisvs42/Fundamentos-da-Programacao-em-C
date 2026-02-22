/*
Elabore um algoritmo que receba uma matriz A[12][12] e retorne o produto dos
elementos acima da diagonal principal e da diagonal secundária.
*/

#include <stdio.h>
#define ORDEM 12
int main(){
    int A[ORDEM][ORDEM], i, j, produtorio=1;
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            printf("Digite o número da posição (%i, %i): ", i, j);
            scanf("%i", &A[i][j]);
        }
    }

    // cálculo pedido pela questão 
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if(i < j || i < ORDEM - j - 1)
                produtorio*=A[i][j];
        }
    }

    // mostra a matriz destacando os elementos acima das diagonais
    printf("\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if(i < j || i < ORDEM - j - 1)
                printf("[%i]\t", A[i][j]);
            else
                printf("%i\t", A[i][j]);
        }
        printf("\n");
    }
    printf("\nProduto = %i.\n", produtorio);
    return 0;
}
