/*
Escreva um programa que leia uma matriz de N x N elementos de inteiros. O programa deverá mostrar
todos os elementos da diagonal principal e todos os elementos da diagonal secundária. O programa
também deve permitir localizar um determinado elemento na matriz. Todas as funcionalidades do
programa devem ser escritas como funções. No caso da função para localizar um elemento da matriz,
faça com que ele retorne a posição do elemento na matriz, linha e coluna. Como em C uma função
deve retornar apenas um valor, faça com que a função retorno uma struct que tenha como campos a
linha e a coluna.
*/

#include <stdio.h>
#define ORDEM 4

typedef struct posicao {
    int linha;
    int coluna;
} posicao_t;

void mostrar_matriz(int matriz[ORDEM][ORDEM]);
void mostrar_diagonal_principal(int matriz[ORDEM][ORDEM]);
void mostrar_diagonal_secundaria(int matriz[ORDEM][ORDEM]);
posicao_t localizar_elemento(int elemento, int matriz[ORDEM][ORDEM]);

int main(){
    int i, j, matriz_local[ORDEM][ORDEM], elemento_local;
    posicao_t localizacao;
    for(i=0; i<ORDEM; i++){
        for(j=0; j<ORDEM; j++){
            printf("Digite o elemento da posição (%i, %i): ", i, j);
            scanf("%i", &matriz_local[i][j]);
        }
    }
    printf("\n");
    printf("Qual elemento você quer localizar? ");
    scanf("%i", &elemento_local);
    mostrar_matriz(matriz_local);
    printf("\n");
    mostrar_diagonal_principal(matriz_local);
    mostrar_diagonal_secundaria(matriz_local);
    localizacao = localizar_elemento(elemento_local, matriz_local);
    if(localizacao.linha == -1 && localizacao.coluna == -1)
        printf("Esse elemento não faz parte da matriz.\n");
    else
        printf("Posição do elemento %i: (%i, %i)\n", elemento_local, localizacao.linha, localizacao.coluna);
    return 0;
}

void mostrar_matriz(int matriz[ORDEM][ORDEM]){
    int i, j;
    for(i=0; i<ORDEM; i++){
        for(j=0; j<ORDEM; j++)
            printf("%i\t", matriz[i][j]);
        printf("\n");
    }    
}

void mostrar_diagonal_principal(int matriz[ORDEM][ORDEM]){
    int i;
    printf("Diagonal principal: ");
    for(i=0; i<ORDEM; i++)
        printf("%i ", matriz[i][i]);
    printf("\n");
}

void mostrar_diagonal_secundaria(int matriz[ORDEM][ORDEM]){
    int i;
    printf("Diagonal secundária: ");
    for(i=0; i<ORDEM; i++)
        printf("%i ", matriz[i][ORDEM-i-1]);
    printf("\n");
}

posicao_t localizar_elemento(int elemento, int matriz[ORDEM][ORDEM]){
    posicao_t coordenadas;
    int i, j;
    for(i=0; i<ORDEM; i++){
        for(j=0; j<ORDEM; j++){
            if(elemento == matriz[i][j]){
                coordenadas.linha = i;
                coordenadas.coluna = j;
                return coordenadas;
            }
        }
    }
    coordenadas.linha = -1;
    coordenadas.coluna = -1;
    return coordenadas;
}
