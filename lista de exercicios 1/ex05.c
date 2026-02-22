/*
Considere o programa listado abaixo. Explique qual será a saída do programa
*/

#include <stdio.h>
int main(){
    int a, b, c;

    a = 100;
    b = 340;

    c = a + b > b;

    printf("%d\n", c);

    return 0;
}
/*
A saída desse programa é 1, ou seja, verdadeiro, porque c recebe um valor lógico.
Operações aritméticas têm maior precedência em relação às relacionais, então
primeiro se soma 'b' a 'a' e depois é verificado se essa soma é maior que c, 
o que é verdade (ou seja, 1), para por fim o valor lógico retornado ser atribuído
à 'c'.
*/