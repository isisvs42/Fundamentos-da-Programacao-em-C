/*
Escreva um programa em C para calcular e mostrar o valor de x considerando a
seguinte expressão matemática: x = 2 * a + 3 - b * a + 34.7 * c - b + a * 2 + b.
Atribua quaisquer valores para as variáveis a, b e c.
*/

#include <stdio.h>
int main(){
    int a = 3, b = 5, c = 7;
    int x = 2*a + 3 - b*a + 34.7*c - b + a*2 + b;
    printf("O valor de x é %i\n", x);
    return 0;
}
