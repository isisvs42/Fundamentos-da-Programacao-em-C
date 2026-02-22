/*
Considere como entrada de dados quatro valores inteiros. Escreva um
algoritmo para mostrar na tela qual é o maior e o menor valor dos quatro
valores informados.
*/
#include <stdio.h>
int main(){
    int a, b, c, d, maior, menor;
    printf("Digite quatro valores: ");
    scanf("%i %i %i %i", &a, &b, &c, &d);
    maior = menor = a;
    if(b >= maior)
        maior = b;
    if(c >= maior)
        maior = c;
    if(d >= maior)
        maior = d;
    if(b <= menor)
        menor = b;
    if(c <= menor)
        menor = c;
    if(d = menor)
        menor = d;
    printf("Maior= %i\nMenor = %i\n", maior, menor);
}
