/*
Escreva um programa para ler um vetor de 20 elementos de inteiros. Mostre qual é o menor número
contido no vetor e sua posição.
*/

#include <stdio.h>
int main(){
    int vetor[20], menor, i, posicao;
    for(i=0; i<20; i++){
        printf("Digite um valor para a posição %i: ", i);
        scanf("%i", &vetor[i]);
        if (i==0)
            menor = vetor[i];
        else {
            if (vetor[i] < menor){
                menor = vetor[i];
                posicao = i;
            }
        }
    }
    printf("\nO menor valor digitado foi %i, da posição %i\n", menor, posicao);
    return 0;
}
