/*
Escreva um algoritmo que receba 15 números e imprima quantos números
maiores que 30 foram digitados.
*/

#include <stdio.h>
int main(){
    int contador, n, maiores_que_30=0;
    for(contador=0;contador<15;contador++){
        printf("Digite um número: ");
        scanf("%i", &n);
        if(n>30)
            maiores_que_30++;
    }
    printf("Foram digitados %i números maiores que 30.\n", maiores_que_30);
    return 0;
}
