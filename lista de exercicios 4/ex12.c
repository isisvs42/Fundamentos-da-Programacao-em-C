/*
Escreva um programa para ler um vetor de 20 elementos de inteiros. Mostre o vetor com os dados
ordenados em ordem crescente.
*/

#include <stdio.h>
int main(){
    int vetor[20], i, j, maior;
    for(i=0; i<20; i++){
        printf("Digite um valor inteiro: ");
        scanf("%i", &vetor[i]);
        getchar();
    }
    for(i=0; i<20; i++){ // elemento i
        for(j=i+1; j<20; j++){ // todo o restante do vetor, menos o elemento i
            if(vetor[j] < vetor[i]){
                maior = vetor[i];
                vetor[i] = vetor[j]; // o menor vem antes
                vetor[j] = maior; // o maior vem depois
            }
        }
    }
    printf("\nVetor na ordem crescente: [");
    for(i=0; i<20; i++){
        if(i!=19)
            printf("%i ", vetor[i]);
        else
            printf("%i]\n", vetor[i]);
    }
}
