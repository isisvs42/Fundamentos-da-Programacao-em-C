/*
Considere o programa listado abaixo. Explique qual será a saída do programa.
*/

#include <stdio.h>
int main(){
    int a, b, c;

    a = 100;
    b = 340;

    c = a > b;
    printf("%d\n", c);

    return 0;
}
/*
A saída desse programa é 0, isto é, falso, porque c recebe um valor lógico.
Operações relacionais têm maior precedência em relação ao de atribuição, então
primeiro é verificado se 'a' é maior que 'b', o que não é verdade (ou seja, 0) e
depois o valor lógico retornado é atribuído à c.
*/