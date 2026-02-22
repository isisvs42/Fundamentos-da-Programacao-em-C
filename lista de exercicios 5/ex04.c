/*
Faça um algoritmo para ler uma matriz de 10 x 10 elementos de inteiros e então
localizar o maior elemento e mostrar sua posição.
*/

#include <stdio.h>
#define LINHA 10
#define COLUNA 10
int main(){
    int matriz[LINHA][COLUNA], maior, i, j, i_maior, j_maior;
    for(i=0; i<LINHA; i++){
        for(j=0;j<COLUNA;j++){
            printf("Digite o elemento da posição %i, %i: ", i, j);
            scanf("%i", &matriz[i][j]);
        }
    }
    maior = matriz[0][0];
    i_maior = 0;
    j_maior = 0;
    for(i=0; i<LINHA; i++){
        for(j=0;j<COLUNA;j++){
            if(matriz[i][j] >= maior){
                maior = matriz[i][j];
                i_maior = i;
                j_maior = j;
            }
        }
    }
    printf("\nO maior elemento digitado foi o %i, de coordenadas (%i, %i).\n", maior, i_maior, j_maior);
    return 0;
}
