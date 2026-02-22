/*
Escreva um programa em C para calcular o valor de x e y, onde x é obtido a partir
da seguinte equação: x = 2 + 35 - 2 * f + 2.75 e y é obtido a partir da seguinte
equação: y = 2 + (35 - 2) * (f + 2.75). Considere f como um valor arbitrário
constante. Mostre os valores de x e y. Após a execução do programa analise os
valores obtidos para x e para y. Verifique se os valores são iguais ou diferentes e
explique o motivo.
*/

#include <stdio.h>
int main(){
    int x, y;
    const int f = 2;
    x = 2 + 35 - 2*f + 2.75;
    y = 2 + (35 - 2)*(f + 2.75);
    printf("O valor da expressão x é de %i,\ne o da expressão y é de %i.\n", x, y);
    return 0;
}
/*
Os valores apresentados de x e de y são diferentes porque, na expressão x,
primeiro é feita a multiplicação de 2 por f e depois o restante das operações
na ordem em que aparecem, enquanto que, na y, primeiro são feitas as operações
dentro dos parênteses, cujos resultados são multiplicados e então somados a 2.
Isso acontece porque os parênteses possuem maior precedência em uma expressão
aritmética que as operações em si, e a multiplicação tem maior precedência que
as demais operações.
*/