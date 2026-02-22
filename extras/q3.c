#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define LINHAS      10
#define COLUNAS     10

int gerador_de_numeros();
void criador_de_matriz(int matriz[LINHAS][COLUNAS]);
void mostrador_de_matriz(int matriz[LINHAS][COLUNAS]);
int contador_de_impares(int matriz[LINHAS][COLUNAS]);
void guardar_impares_num_vetor(int **vetor, int matriz[LINHAS][COLUNAS]);
void mostrar_vetor(int *vetor, int impares);
void sucessores_txt(int* vetor, int impares);

int main(){
    srand(time(NULL));

    int matriz[LINHAS][COLUNAS], impares;
    int *vetor = NULL;
    
    criador_de_matriz(matriz);
    mostrador_de_matriz(matriz);

    impares = contador_de_impares(matriz);
    printf("Essa matriz possui %i impares.\n", impares);

    guardar_impares_num_vetor(&vetor, matriz);
    mostrar_vetor(vetor, impares);

    sucessores_txt(vetor, impares);

    free(vetor);

    return 0;
}

int gerador_de_numeros(){
    return rand() % 100;
}

void criador_de_matriz(int matriz[LINHAS][COLUNAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            *(*(matriz+i)+j) = gerador_de_numeros();
        }
    }
}

void mostrador_de_matriz(int matriz[LINHAS][COLUNAS]){
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            printf("%02i ", *(*(matriz+i)+j));
        }
        printf("\n");
    }
}

int contador_de_impares(int matriz[LINHAS][COLUNAS]){
    int impares = 0;
    for(int i = 0; i < LINHAS; i++){
        for(int j = 0; j < COLUNAS; j++){
            if(*(*(matriz+i)+j) % 2)
                impares++;
        }
    }
    return impares;
}

void guardar_impares_num_vetor(int **vetor, int matriz[LINHAS][COLUNAS]){
    int impar, impares = 0;

    for(int i = 0; i < LINHAS; i++){

        for(int j = 0; j < COLUNAS; j++){

            if(*(*(matriz+i)+j) % 2){
                impar = *(*(matriz+i)+j);

                if(*vetor == NULL){
                    *vetor = (int*)calloc(1, sizeof(int));
                    *(*vetor) = impar;

                } else {
                    *vetor = (int*)realloc(*vetor, sizeof(int)*(impares+1));
                    *(*vetor+impares) = impar;
                }

                impares++;
            }
        }
    }
}

void mostrar_vetor(int *vetor, int impares){
    printf("Vetor de impares: ");
    for(int i = 0; i < impares; i++){
        printf("%i ", *(vetor+i));
    }
    printf("\n");
}

void sucessores_txt(int* vetor, int impares){
    FILE *fp = NULL;

    fp = fopen("sucessores.txt", "w");

    for(int i = 0; i < impares; i++){
        fprintf(fp, "%i\n", *(vetor+i)+1);
    }
    
    fclose(fp);
}
