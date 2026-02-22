/*
Considere o trecho de código da questão (7). Descreva as diferenças entre as instruções:
a) int a = numeros + 3;
b) int a = numeros[3];

a) não é possível realizar a soma de um ponteiro (a) com um valor inteiro (3), então essa linha dá erro

b) a variável inteira 'a' recebe como valor o conteúdo na posição 3 do vetor numeros
*/

#include <stdio.h>
int main (){
    int numeros[5] = {1, 2, 3, 4, 5};
    int *p;
    //int a = numeros + 3;
    int a_ = numeros[3];
    
    //printf("%d\n", a);
    printf("%d\n", a_);
    /*
    p = numeros;
    printf("%d\n", p[0]); 
    p++;
    printf("%d\n", *p); 
    (*p)++;
    */
    
    return 0;
}
