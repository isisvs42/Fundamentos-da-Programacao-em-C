/*
​Considere o programa listado abaixo. Explique o motivo pelo qual as duas saídas
(função printf()) apresentam resultados diferentes para a mesma variável.
*/

#include <stdio.h>
int main(){
    char letra = 'b';

    printf("%c\n", letra);
    printf("%d\n", letra);

    return 0;
}
/*
Os dois printf possuem saídas diferentes porque um deles tem a máscara de for-
matação do tipo char (equivalente ao tipo da variável, então só revela o seu
conteúdo como 'b') e o outro, do tipo inteiro (revelando o códico ASCII que
equivale a 'b').
*/