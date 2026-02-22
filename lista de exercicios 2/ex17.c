/*
Em um determinado supermercado, maçãs custam R$ 0,30 se forem
compradas menos que uma dúzia e R$0,25 se forem compradas uma dúzia
ou mais. Escreva um algoritmo que leia o número de maçãs compradas,
calcule e escreva na tela o valor total da compra.
*/

#include <stdio.h>
int main(){
    int macas;
    float total;
    printf("Quantas maçãs você vai comprar? ");
    scanf("%i", &macas);

    if (macas < 12)
        total = macas*0.3;
    else
        total = macas*0.25;

        printf("A sua compra deu R$%.2f.\n", total);
    return 0;
}