/*
Escreva um programa em C para calcular a área de um retângulo. Considere a
seguinte equação para o cálculo da área de um retângulo: área = b * h. Atribua
valores arbitrários para a base (b) e para a altura (h).
*/

#include <stdio.h>
int main(){
    int base = 7, altura = 8, area = base*altura;
    printf("A área de um retângulo 7x8 m é de %i m².\n", area);
    return 0;
}
