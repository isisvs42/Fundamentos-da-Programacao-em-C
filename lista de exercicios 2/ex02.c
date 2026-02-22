/*
Escreva um algoritmo que leia três números inteiros diferentes e mostre os
números em ordem decrescente.
*/

#include <stdio.h>
int main(){
    int a, b, c, maior, medio, menor;

    printf("Digite um número: ");
    scanf("%i", &a);
    getchar();
    printf("Digite um número: ");
    scanf("%i", &b);
    getchar();
    printf("Digite um número: ");
    scanf("%i", &c);

    if (a >= b && b >= c){
        maior = a;
        medio = b;
        menor = c;
    } else if (a >= c && c >= b){
        maior = a;
        medio = c;
        menor = b;
    } else if (b >= a && a >= c){
        maior = b;
        medio = a;
        medio = c;
    } else if (b >= c && c >= a){
        maior = b;
        medio = c;
        menor = a;
    } else if (c >= a && a >= b){
        maior = c;
        medio = a;
        menor = b;
    } else if (c >= b && b>= a){
        maior = c;
        medio = b;
        menor = a;
    }
    printf("Ordem decrescente: %i >= %i >= %i\n", maior, medio, menor);
}
