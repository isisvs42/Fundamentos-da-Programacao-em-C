/*
Faça um algoritmo que leia uma matriz 50x50 de números e encontre o maior
valor da matriz. A seguir, multiplique cada elemento da diagonal principal pelo
maior valor. Mostre a matriz após as multiplicações.
*/
#include <stdio.h>
#define ORDEM 50
int main(){
    int matriz[ORDEM][ORDEM], i, j, maior;
    // entrada
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            printf("Digite o valor da posição (%i, %i): ", i, j);
            scanf("%i", &matriz[i][j]);
        }
    }

    // encontrando o maior número
    maior = matriz[0][0];
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if(matriz[i][j] >= maior)
                maior = matriz[i][j];
        }
    }

    // mostrando a matriz
    printf("\nMatriz original:\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++)
            printf("%i\t", matriz[i][j]);
        printf("\n");
    }
    printf("\nMaior elemento: %i.\n", maior);

    printf("\nMatriz transformada:\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++)
            if (i==j)
                printf("%i\t", matriz[i][j]*maior);
            else
                printf("%i\t", matriz[i][j]);
        printf("\n");
    }
    return 0;
}
