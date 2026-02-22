/*
Escreva um algoritmo para ler um número inteiro e imprimir se ele é par ou
ímpar.
*/

#include <stdio.h>
int main (){
    int num;
    printf("Digite um número inteiro: ");
    scanf("%i", &num);

    if(num%2==0)
        printf("PAR.\n");
    else
        printf("ÍMPAR.\n");
    return 0;
}
