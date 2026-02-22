/*
Escreva um programa para ler um vetor de 20 elementos de inteiros. Faça a soma de todos os
elementos que estão nas posições ímpares do vetor.
*/

#include <stdio.h>
int main(){
    int vetor[20], i, soma=0;
    for(i=0; i<20; i++){
        printf("Digite um valor para a posição %i: ", i);
        scanf("%i", &vetor[i]);
        getchar();
        if(i%2 == 1)
            soma+=vetor[i];
    }
    printf("A soma de todos os elementos de posição ímpar é %i.\n", soma);
    return 0;
}
