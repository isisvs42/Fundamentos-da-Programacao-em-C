/*
Faça um algoritmo que leia uma matriz de 5 x 5 elementos do tipo real e que
realize as seguintes trocas:
○ a linha 2 com a linha 4;
○ a coluna 1 com a coluna 3;
○ a diagonal principal com a secundária;
○ a linha 3 com a coluna 2.
*/
#include <stdio.h>
int main(){
    float matriz[5][5], auxiliar, auxiliar_2;
    int i, j;
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            printf("Elemento para posição (%i, %i): ", i, j);
            scanf("%f", &matriz[i][j]);
        }
    }


    printf("\nMatriz Original:\n");
    for(i=0; i<5; i++){
        for(j=0; j<5; j++)
            printf("%05.2f\t", matriz[i][j]);
        printf("\n");
    }


    printf("\nTrocando a linha 2 com a linha 4:\n"); // i = 1 e i = 3
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            if(i == 1){
                auxiliar = matriz[1][j];
                matriz[1][j] = matriz[3][j];
                matriz[3][j] = auxiliar;
            }
        }
    }
    for(i=0; i<5; i++){
        for(j=0; j<5; j++)
            printf("%05.2f\t", matriz[i][j]);
        printf("\n");
    }


    printf("\nTrocando a coluna 1 com a coluna 3:\n"); // j = 0 e j = 2
    for(i=0; i<5; i++){
        for(j=0;j<5;j++){
            if(j==0){
                auxiliar = matriz[i][0];
                matriz[i][0] = matriz[i][2];
                matriz[i][2] = auxiliar;
            }
        }
    }
    for(i=0; i<5; i++){
        for(j=0; j<5; j++)
            printf("%05.2f\t", matriz[i][j]);
        printf("\n");
    }


    printf("\nTrocando a diagonal principal com a diagonal secundária:\n");
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            if(i==j){
                auxiliar = matriz[i][j];
                matriz[i][j] = matriz[i][4-i]; // i + j = 4 --> j = 4 - i para a diagonal secundária
                matriz[i][4-i] = auxiliar;
            }
        }
    }
    for(i=0; i<5; i++){
        for(j=0; j<5; j++)
            printf("%05.2f\t", matriz[i][j]);
        printf("\n");
    }


    printf("\nTrocando a linha 3 com a coluna 2:\n"); // i = 2 e j = 1
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            if(i==j) {
                auxiliar = matriz[i][1];
                matriz[i][1] = matriz[2][j];
                matriz[2][j] = auxiliar;
            }
        }
    }
    for(i=0; i<5; i++){
        for(j=0; j<5; j++)
            printf("%05.2f\t", matriz[i][j]);
        printf("\n");
    }

    /* Ilustrando coordenadas de troca:
                2, 0 <---> 0, 1
                2, 1 <---> 1, 1
                2, 2 <---> 2, 1
                2, 3 <---> 3, 1
                2, 4 <---> 4, 1
    */
    return 0;
}
