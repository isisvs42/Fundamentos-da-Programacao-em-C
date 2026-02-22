/*
Faça um algoritmo para ler dois números inteiros e informar se estes
números são iguais ou diferentes.
*/
#include <stdio.h>
int main(){
    int a, b;
    printf("Digite dois números: ");
    scanf("%i %i", &a, &b);

    if(a == b)
        printf("NÚMEROS IGUAIS!\n");
    else
        printf("NÚMEROS DIFERENTES!\n");

    return 0;
}
