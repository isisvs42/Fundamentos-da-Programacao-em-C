/*
Escreva um programa para manipular três variáveis inteiras, a, b e c. Sendo que
as variáveis a e b terão, respectivamente, os valores 10 e 20 atribuídos a elas. A
variável c deverá armazenar a soma dos valores de a e b. O programa deverá
mostrar o valor armazenado na variável c.
*/

#include <stdio.h>
int main(){
    int a=10, b=20, c=a+b;
    printf("A soma %i + %i resulta em %i.\n", a, b, c);
    return 0;
}
