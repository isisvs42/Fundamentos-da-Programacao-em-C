/*
Escreva um algoritmo que receba uma matriz B[9][9] de reais e retorne a soma
dos elementos das linhas pares de B.
*/

#include <stdio.h>
#define LINHA 9
#define COLUNA 9
int main(){
    float B[LINHA][COLUNA], soma[LINHA];
    int i, j;
    for(i=0; i<LINHA; i++){
        for(j=0; j<COLUNA; j++){
            printf("Digite o elemento da posição (%i, %i): ", i, j);
            scanf("%f", &B[i][j]);
        }
    }

    // cálculo da soma daas linhas pares
    for(i=0; i<LINHA; i++){
        soma[i] = 0;
        for(j=0; j<COLUNA; j++){
            if(i%2==0)
                soma[i] += B[i][j];
        }
    }

    printf("\n");
    // mostrar matriz e soma de linhas pares:
    for(i=0; i<LINHA; i++){
        for(j=0; j<COLUNA; j++){
            if(i%2==0){
                printf("%i\t", B[i][j]);
                if(j == COLUNA-1)
                    printf("--> soma = %05.2f", soma[i]);
            } else
                printf("%05.2f\t", B[i][j]);
        }
        printf("\n");
    }
    return 0;
}
