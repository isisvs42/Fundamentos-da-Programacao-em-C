/*
Considere o trecho de código abaixo:

Responda:
a) Que valor será impresso na linha (16)?
b) O que acontecerá na linha (17)?
c) Que valor será impresso na linha (18)?
d) O que acontecerá na linha (19)?
*/

#include <stdio.h>
int main (){
    int numeros[5] = {1, 2, 3, 4, 5};
    int *p;
    p = numeros;
    printf("%d\n", p[0]); // vai imprimir 1
    p++; // somou um ao endereço apontado pelo ponteiro (aritmética de ponteiros)
    printf("%d\n", *p); // mesmo que p[0], mas vai mostrar 2 por causa da linha anterior
    (*p)++; // adiciona um ao valor pontado pelo ponteiro na posição 0
    
    /*
    for (int i = 0; i < 5; i++)
        printf("%i ", p[i]);
    printf("\n");
    */
    
    return 0;
}
