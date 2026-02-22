/*
Escreva um programa em C para imprimir a tabela verdade do operador lógico
(OR). Considere duas variáveis de entrada e uma de saída.
*/

#include <stdio.h>
int main(){
    int x1, x2, y;
    printf("Digite 0 ou 1: ");
    scanf("%i", &x1);
    printf("De novo: ");
    scanf("%i", &x2);
    y = x1 || x2;
    printf("%i ou %i é igual a %i.\n", x1, x2, y);
    return 0;
}
/*
scanf só aceita máscaras de formatação
*/