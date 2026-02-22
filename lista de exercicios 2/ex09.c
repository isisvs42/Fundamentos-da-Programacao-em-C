/*
Elabore um algoritmo que calcule o que deve ser pago por um produto,
considerando o preço normal da etiqueta e a escolha da condição de
pagamento. Utilize os códigos da tabela abaixo para ler qual a condição de
pagamento escolhida e efetuar o cálculo adequado.

Código              Condições de Pagamento
1                   À vista em dinheiro ou em cheque, recebe 10% de
                    desconto

2                   À vista no cartão de crédito tem 5% de desconto

3                   Em duas vezes, preço normal da etiqueta do
                    produto

4                   Em três vezes, preço normal da etiqueta mais
                    juros de 10%
*/

#include <stdio.h>
int main(){
    int escolha;
    float precoi, precof;
    printf("Digite o preço do produto: ");
    scanf("%f", &precoi);

    printf("Qual a forma de pagamento?\n");
    printf("1) À vista em dinheiro ou cheque (-10%%);\n");
    printf("2) À vista no cartão de crédito (-5%%);\n");
    printf("3) Em duas vezes;\n");
    printf("4) Em três vezes (+10%%).\n");
    printf("Minha escolha: ");
    scanf("%i", &escolha);

    switch (escolha){
        case 1:
            precof = precoi*0.9;
            break;
        case 2:
            precof = precoi*0.95;
            break;
        case 3:
            precof = precoi;
            break;
        case 4:
            precof = precoi*1.1;
    }
    printf("O preço final que você pagará será de R$%02.2f.\n", precof);
    return 0;
}
