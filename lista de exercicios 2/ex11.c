/*
Escreva um algoritmo que leia as medidas dos lados de um triângulo e exiba
a classificação do triângulo quanto aos lados. Considerando que um triângulo
equilátero possui os três lados com medidas iguais; um triângulo isósceles
possui dois lados com medidas iguais e um triângulo escaleno possui os três
lados com medidas diferentes.
*/

#include <stdio.h>
int main(){
    int a, b, c;
    printf("Digite as três medidas do lados do triângulo: ");
    scanf("%i %i %i", &a, &b, &c);
    
    if (a == b && b == c)
        printf("EQUILÁTERO.\n");
    else if (a != b && a != c && b != c)
        printf("ESCALENO.\n");
    else
        printf("ISÓSCELES.\n");
    return 0;
}
