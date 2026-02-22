/*
​Escrever um algoritmo que leia uma matriz A[15][5] e a escreva. Verifique, a
seguir, quais os elementos de A que estão repetidos e quantas vezes cada um
está repetido. Escreva cada elemento repetido com uma mensagem dizendo que
o elemento aparece X vezes em A.
*/
#include <stdio.h>
#define LINHAS 5
#define COLUNAS 3
int main(){
    int matriz[LINHAS][COLUNAS], i, j, k, l, numero, repeticoes;

    for(i=0;i<LINHAS;i++){
        for(j=0;j<COLUNAS;j++){
            printf("Digite o valor para a posição (%i, %i): ", i, j);
            scanf("%i", &matriz[i][j]);
        }
    }

    for(i=0;i<LINHAS;i++){
        for(j=0;j<COLUNAS;j++){
            numero = matriz[i][j];
            repeticoes=0;
            // elemento atual para comparar

            for(k=0;k<LINHAS;k++){
                for(l=0;l<COLUNAS;l++){
                    // demais elementos com que se compara
                
                    if(numero == matriz[k][l])
                        repeticoes++;

                }
            }
            
            if(repeticoes>1){
                printf("O numero %i se aparece %i vezes.\n", numero, repeticoes);
                break;
            }
            
        }
    }

    return 0;
}
