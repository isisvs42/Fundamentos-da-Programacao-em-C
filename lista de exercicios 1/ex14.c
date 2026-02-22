/*
Escreva um programa em C para converter uma quantidade de unidades
monetárias em reais para unidades monetárias em dólares. Utilize a cotação do
dia para a conversão. Considere utilizar uma constante para representar a
cotação do dia.
*/

#include <stdio.h>
int main(){
    float reais, dolares;
    const float cotacao = 5.43;
    printf("Digite um valor em reais: ");
    scanf(" %f", &reais);
    dolares = reais / cotacao;
    printf("R$%.2f equivale a $%.2f.\n", reais, dolares);
    return 0;
}
