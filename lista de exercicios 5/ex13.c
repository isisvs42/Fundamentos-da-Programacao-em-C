/*
Faça um algoritmo que leia uma matriz 20x15 de números, calcule e mostre a
soma das linhas pares da matriz.
*/

#include <stdio.h>
#define LINHAS 20
#define COLUNAS 15
int main(){
    int matriz[LINHAS][COLUNAS], i, j, soma[LINHAS];
    // entrada
    for(i=0;i<LINHAS;i++){
        for(j=0;j<COLUNAS;j++){
            printf("Digite o número da posição (%i, %i): ", i, j);
            scanf("%i", &matriz[i][j]);
        }
    }

    // cálculo
    for(i=0;i<LINHAS;i++){
        soma[i] = 0;
        for(j=0;j<COLUNAS;j++){
            if(i%2==0)
                soma[i]+=matriz[i][j];
        }
    }

    // saída
    printf("\n");
    for(i=0;i<LINHAS;i++){
        for(j=0;j<COLUNAS;j++)
            printf("%i\t", matriz[i][j]);
        if(i%2==0)
            printf("--> soma = %i", soma[i]);
        printf("\n");
    }

    return 0;
}
