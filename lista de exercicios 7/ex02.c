/*
Escreva um programa em C para trocar os valores contido em duas variáveis do tipo inteiro. Escreva
uma função que receba estas variáveis por referência e então faça a troca do valor de a com b e viceversa.
*/
#include <stdio.h>

void troca(int *valor_1, int *valor_2);

int main(){
    int a = 10, b = 20;
    printf("Valor de a antes da troca: %i\n", a);
    printf("Valor de b antes da troca: %i\n", b);
    troca(&a, &b);
    printf("Valor de a depois da troca: %i\n", a);
    printf("Valor de b depois da troca: %i\n", b);
    return 0;
}

void troca(int *valor_1, int *valor_2){
    int auxiliar;
    auxiliar = *valor_1;
    *valor_1 = *valor_2;
    *valor_2 = auxiliar;
}
