/*
Elabore um algoritmo para ler uma matriz de 10 x 10 elementos do tipo caractere
e então localizar e mostrar todas as vogais.
*/

#include <stdio.h>
#define LINHA 10
#define COLUNA 10
int main(){
    char matriz[LINHA][COLUNA];
    int i, j;
    for(i=0;i<LINHA;i++){
        for(j=0;j<COLUNA;j++){
            printf("Digite um caractere para a posição %i, %i: ", i, j);
            scanf("%c", &matriz[i][j]);
            getchar();
            if(matriz[i][j]>=97) // letras minúsculas começam no 97
                matriz[i][j] -= 32; // diferença de 32, converte para maiúsculas
        }
    }

    printf("\n");
    for(i=0;i<LINHA;i++){
        for(j=0;j<COLUNA;j++){
            printf("%c\t", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nAs vogais digitadas foram: ");
    for(i=0; i<LINHA;i++){
        for(j=0;j<COLUNA;j++){
            if (matriz[i][j] == 'A' || matriz[i][j] == 'E' ||
                matriz[i][j] == 'I' || matriz[i][j] == 'O' ||
                matriz[i][j] == 'U')
                printf("%c ", matriz[i][j]);
        }
    }
    printf("\n");
    return 0;
}
