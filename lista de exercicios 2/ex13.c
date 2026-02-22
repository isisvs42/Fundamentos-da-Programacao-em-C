/*
Um determinado comerciante comprou um produto e quer vendê-lo com um
lucro de 45% se o valor da compra for menor que R$ 30,00; caso contrário o
lucro será de 30%. Fazer um programa para ler o valor do produto e imprimir
o valor da venda.
*/

#include <stdio.h>
int main (){
    float produto, venda;
    printf("Qual o valor do produto? R$");
    scanf("%f", &produto);

    if(produto<30)
        venda = produto*1.45;
    else
        venda = produto*1.3;
    
    printf("O novo preço do produto será de R$%.2f.\n", venda);

    return 0;
}
