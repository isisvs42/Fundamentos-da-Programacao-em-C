/*
Escreva um algoritmo que imprima todos os números pares do intervalo fechado
de 1 a 100.
*/

#include <stdio.h>
int main(){
    int contador;
    printf("Números pares de 1 a 100:\n");
    for(contador=2; contador<=100; contador+=2)
        printf("%i\n", contador);
    return 0;
}
