/*
Escreva um programa para calcular a área de um triângulo retângulo. A equação
para o cálculo da área de um triângulo retângulo é: área = a * b / 2. Onde a e b
são os catetos do triângulo.
*/

#include <stdio.h>
int main(){
    int a = 4, b = 3, area = a*b/2;
    printf("A área do triângulo pitagórico de catetos 4 cm e 3 cm é de %i cm².\n", area);
    return 0;
}
