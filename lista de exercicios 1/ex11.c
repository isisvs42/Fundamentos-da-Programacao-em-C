/*
Considere o programa listado abaixo. Explique qual será a saída do programa.
*/

#include <stdio.h>
int main(){
    int a, b, c, d, e;

    a = 10;
    b = 20;
    c = 30;
    d = 40;

    e = (a < b) && (d > c);

    printf("%d\n", e);

    return 0;
}
/*
A saída do programa será 1, ou seja, verdadeiro, por 'e' receber um valor lógico.
Isso acontece porque ele recebe o resultado de uma operação lógica, em que se verifica
se 'a' é menor que 'b' (1) E se 'd' é maior que 'c' (1). Como ambas as relações
são verdadeiras, a proposição também será.
*/