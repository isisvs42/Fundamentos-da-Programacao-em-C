/*
Considere o programa listado abaixo. Explique o que está errado no código.
Refaça o programa corrigindo o erro.

#include <stdio.h>

int main(void) {
    const int v = 10;
    int a = 5, b = 10;

    v = a + b;

    return 0;
}
*/

#include <stdio.h>
int main(){
    int v = 10;
    int a=5, b=10;

    v=a+b;

    return 0;
}
/*
Quando se declara a variável v como const int, ou seja, como uma constante
inteira, ele só pode ter o valor a ele atribuído pela primeira vez no pro-
grama. Por isso, se deve defini-lo como uma variável inteira: para poder 
mudar seu valor depois com a linha 6 (v=a+b)
*/