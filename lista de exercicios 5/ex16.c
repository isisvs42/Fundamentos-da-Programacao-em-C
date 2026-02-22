/*
​Leia uma matriz M[5,5]. A seguir, ordene os elementos da matriz M e mostre
como ficou a Matriz ordenada, linha por linha.
*/

#include <stdio.h>
int main(){
    int M[5][5], i, j, k, l, auxiliar;
    // entrada;
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            printf("Digite o elemento para a posição (%i, %i): ", i, j);
            scanf("%i", &M[i][j]);
        }
    }

    // ordenando de modo crescente
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            // elemento atual

            for(k=0; k<5; k++){
                for(l=0; l<5; l++){
                    // para cada elemento atual, se analisa os demais

                    if(M[k][l] > M[i][j]){
                        auxiliar = M[k][l];
                        M[k][l] = M[i][j];
                        M[i][j] = auxiliar;

                        // empurra os maiores elementos da matriz para a posição atual, mais à frente
                    }
                }
            }

        }
    }

    //mostrando a matriz em ordem crescente
    printf("\n");
    for(i=0;i<5;i++){
        for(j=0;j<5;j++)
            printf("%i\t", M[i][j]);
        printf("\n");
    }
    return 0;
}
