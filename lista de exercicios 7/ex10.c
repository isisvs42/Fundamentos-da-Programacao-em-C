/*
Considere o vetor de inteiros declaro na linha (13) do trecho de código do exercício (7). Qual a diferenças
das instruções abaixo:
a) (*numeros)++
b) numeros++

a) adiciona em um o conteúdo apontado pelo ponteiro inicialmente (numeros[0])
b) dá erro, pois numeros é um ponteiro constante para o primeiro elemento.
*/
#include <stdio.h>
int main (){
    int numeros[5] = {1, 2, 3, 4, 5};
    int *p;
    (*numeros)++;
    printf("%d\n", *numeros);

    /*
    p = numeros;
    printf("%d\n", p[0]); 
    p++;
    printf("%d\n", *p); 
    (*p)++;
    */
    
    return 0;
}
