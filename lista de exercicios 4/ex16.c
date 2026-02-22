/*
Escreva um programa para ler um vetor de 10 elementos do tipo caractere. Apresente o vetor com os
elementos ordenados de forma alfabética.
*/

#include <stdio.h>
#include <ctype.h>
int main(){
    char vetor[10];
    int i, j, maior;
    for(i=0; i<10; i++){
        printf("Digite uma letra: ");
        scanf("%c", &vetor[i]);
        getchar();
    }
    for(i=0; i<10; i++){
        for(j=i+1; j<10; j++){
            if(vetor[j] < vetor[i]){
                maior = vetor[i];
                vetor[i] = vetor[j]; // o menor vem antes
                vetor[j] = maior; // o maior vem depois
            }
        }
    }
    printf("\nVetor = [");
    for(i=0; i<10; i++){
        if(i!=9)
            printf("%c ", toupper(vetor[i]));
        else
            printf("%c]\n", toupper(vetor[i]));
    }
    return 0;
}
