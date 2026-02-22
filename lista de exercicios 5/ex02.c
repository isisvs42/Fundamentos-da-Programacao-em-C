/*
Escreva um algoritmo para ler uma matriz 4 x 4 e então mostrar todos os
elementos da diagonal secundária.
*/

#include <stdio.h>
int main(){
    int matriz[4][4], i, j;
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            printf("Digite o elemento da posição %i, %i: ", i, j);
            scanf("%i", &matriz[i][j]);
        }
    }
    printf("\n");
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            if(i+j == 3) // coordenadas da diagonal secundária: 3,0  2,1  1,2  0,3   
                printf("[%i]\t", matriz[i][j]);
            else
                printf("%i\t", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\nElementos da diagonal secundária: ");
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            if(i+j==3)
                printf("%i ", matriz[i][j]);
        }
    }
    printf("\n");
    return 0;
}
