/*
Escreva um programa para trocar os valores contidos em duas variáveis do tipo
inteiro. Após a troca, mostre o conteúdo de ambas as variáveis.
*/

#include <stdio.h>
int main(){
    int a = 1, b = 2;
    a = 2, b = 1;
    printf("a = %i e b = %i.\n", a, b);
    return 0;
}
