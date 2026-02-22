/*
Escreva um programa para ler um vetor de 20 elementos de inteiros. Mostre qual é o maior número
contido no vetor e sua posição.
*/

#include <stdio.h>
int main(){
    int vetor[20], maior, i, posicao;
    for(i=0; i<20; i++){
        printf("Digite um valor para a posição %i: ", i);
        scanf("%i", &vetor[i]);
        getchar();
        if (i==0)
            maior = vetor[i];
        else {
            if (vetor[i] > maior){
                maior = vetor[i];
                posicao = i;
            }
        }
    }
    printf("\nO maior valor digitado foi %i, da posição %i\n", maior, posicao);
    return 0;
}
