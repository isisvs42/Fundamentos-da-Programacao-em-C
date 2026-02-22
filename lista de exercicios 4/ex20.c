/*
Escreva um programa para ler um vetor de 20 elementos de inteiros e então mostre o conteúdo do
vetor de trás para frente.
*/

#include <stdio.h>
int main(){
    int vetor[10], i;
    for(i=0; i<10; i++){
        printf("Digite um número: ");
        scanf("%i", &vetor[i]);
        getchar();
    }
    printf("Vetor de trás para frente: [");
    for(i=9; i>-1; i--){
        if(i!=0)
            printf("%i ", vetor[i]);
        else
            printf("%i]\n", vetor[i]);
    }
    return 0;
}
