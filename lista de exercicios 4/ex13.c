/*
Escreva um programa para ler um vetor de 20 elementos de inteiros. Mostre o vetor com os dados
ordenados em ordem decrescente.
*/

#include <stdio.h>
int main(){
    int vetor[20], menor, i, j;
    for(i=0; i<20; i++){
        printf("Digite um número: ");
        scanf("%i", &vetor[i]);
    }
    for(i=0; i<20; i++){
        for(j=i+1; j<20; j++){
            if(vetor[j] > vetor[i]){
                menor = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = menor;
            }
        }
    }
    printf("\nVetor na ordem decrescente: [");
    for(i=0; i<20; i++){
        if(i!=19)
            printf("%i ", vetor[i]);
        else
            printf("%i]\n", vetor[i]);
    }
    return 0;
}
