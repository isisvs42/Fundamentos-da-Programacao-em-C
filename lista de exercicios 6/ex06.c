/*
Escreva uma função que receba como parâmetro um vetor de tamanho N e retorno a soma de todos os
seus elementos.
*/

#include <stdio.h>
#define N 5

int somar_elementos(int vetor[N]);

int main (){
    int i, vetor_main[N];
    for(i=0;i<N;i++){
        printf("Digite um elemento para a posição %i do vetor: ", i);
        scanf("%i", &vetor_main[i]);
    }
    printf("A soma de todos elementos é %i.\n", somar_elementos(vetor_main));
    return 0;
}

int somar_elementos(int vetor[N]){
    int i, soma = 0;
    for(i=0; i<N; i++)
        soma+=vetor[i];
    return soma;
}
