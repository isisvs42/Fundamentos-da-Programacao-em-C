/*
Escreva um programa em C para ler um vetor de 10 itens do tipo inteiro usando aritmética de ponteiros.
*/
#include <stdio.h>
int main(){
    int vetor[10];
    
    // lendo o vetor
    for(int i = 0; i < 10; i++){
        printf("Digite um valor inteiro: ");
        scanf("%i", (vetor+i)); // é tipo fazer (vetor+i) = conteúdo digitado pelo usuário
    }

    // mostrando o vetor
    printf("Vetor = ");
    for(int i = 0; i < 10; i++)
        printf("%i ", *(vetor+i)); // agora, queremos mostrar o conteúdo apontado pelo vetor. logo, é necessário o uso do asterisco (*)
    printf("\n");

    return 0;
}
