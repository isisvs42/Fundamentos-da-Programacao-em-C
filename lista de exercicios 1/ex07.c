/*
Considere o programa listado no exercício 4. Substitua o operador relacional >
pelo operador relacional < e então analise e explique a saída do programa.
*/

#include <stdio.h>
int main(){
    int a, b, c;

    a = 100;
    b = 340;

    c = a < b;
    printf("%d\n", c);

    return 0;
}
/*
A saída desse programa é 1, isto é, verdadeiro, porque c recebe um valor lógico.
Operações relacionais têm maior precedência em relação ao de atribuição, então
primeiro é verificado se 'a' é menor que 'b', o que é verdade (ou seja, 1) e
depois o valor lógico retornado é atribuído à c.
*/