/*
Faça um algoritmo que leia uma matriz de 10 x 10 caracteres e então substitua
todas as consoantes pelo caractere “-“ (hífem).
*/

#include <stdio.h>
#define ORDEM 10
int main(){
    char matriz[ORDEM][ORDEM], i, j;
    // entrada
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            printf("Digite o elemento para a posição (%i, %i): ", i, j);
            scanf("%c", &matriz[i][j]);
            getchar();
            if(matriz[i][j] < 97) // letras minúsculas começam no 97
                matriz[i][j]+= 32; // diferença de 32, converte para minúsculas
        }
    }

    // operação
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++){
            if (matriz[i][j] != 'a' && matriz[i][j] != 'e' &&
                matriz[i][j] != 'i' && matriz[i][j] != 'o' &&
                matriz[i][j] != 'u')
                matriz[i][j] = '-';
        }
    }

    // saída
    printf("\nMatriz só com as vogais:\n");
    for(i=0;i<ORDEM;i++){
        for(j=0;j<ORDEM;j++)
            printf("%c\t", matriz[i][j]);
        printf("\n");
    }
    return 0;
}
