/*
Escreva um programa em C que tenha uma rotina (função) que receba dois valores do tipo float como
parâmetros e, utilizando ponteiros, faça a troca do conteúdo dos dois valores.
*/
#include <stdio.h>

void troca(float *numero_1, float *numero_2);

int main(){
    float a = 1.2, b = 3.4;
    printf("Número a antes da troca: %.2f\n", a);
    printf("Número b antes da troca: %.2f\n", b);
    troca(&a, &b);
    printf("Número a depois da troca: %.2f\n", a);
    printf("Número b depois da troca: %.2f\n", b);

    return 0;
}

void troca(float *numero_1, float *numero_2){
    float auxiliar = *numero_1;
    *numero_1 = *numero_2;
    *numero_2 = auxiliar;
}
