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
            auxiliar = matriz[1][j];
            matriz[1][j] = matriz[3][j];
            matriz[3][j] = auxiliar;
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
            auxiliar = matriz[i][0];
            matriz[i][0] = matriz[i][2];
            matriz[i][2] = auxiliar;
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
            auxiliar = matriz[i][i];
            matriz[i][i] = matriz[i][4-i]; // j = 4 - i para a diagonal secundária
            matriz[i][4-i] = auxiliar;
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
            auxiliar = matriz[i][1];
            matriz[i][1] = matriz[2][i];
            matriz[2][i] = auxiliar;
        }
    }
    for(i=0; i<5; i++){
        for(j=0; j<5; j++)
            printf("%05.2f\t", matriz[i][j]);
        printf("\n");
    }
    return 0;
}
