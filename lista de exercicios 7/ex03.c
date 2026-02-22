/*
Escreva um programa em C que tenha uma função que receba um vetor de inteiros por parâmetro. Na
sequência função deverá localizar o maior e o menor elementos contido no vetor. O valor do maior e o
valor do menor deverão ser armazenados em dois parâmetros passados por referência para a função.
Exemplo: void localiza_maior_menor(int *vetor, int *maior, int *menor) ou void localiza_maior_menor(int
vetor[10], int *maior, int *menor).
*/

#include <stdio.h>

void encontra_maior_e_menor(int *vetor, int *maior, int *menor, int tamanho);

int main(){
    int vetor[] = {7, 4, 22, -1, 18}, 
        maior, menor,
        tamaho = sizeof(vetor)/sizeof(int);
    encontra_maior_e_menor(vetor, &maior, &menor, tamanho);
    printf("O maior é: %i\n", maior);
    printf("O menor é: %i\n", menor);

    return 0;
}

void encontra_maior_e_menor(int *vetor, int *maior, int *menor, int tamanho){
    *maior = *vetor;
    *menor = *vetor;
    for(int i = 0; i < tamanho; i++){
        if(*(vetor+i) > *maior)
            *maior = vetor[i];
        else if(*(vetor+i) < *menor)
            *menor = vetor[i];
    }
}
