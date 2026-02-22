#include <stdio.h>
int main(){
    int a=1, b=0;
    printf("Valor 1\t\tValor 2\t\tOU\n");
    printf("%i\t\t%i\t\t%i\n", a, b, a||b);
    printf("%i\t\t%i\t\t%i\n", a, a, a||a);
    printf("%i\t\t%i\t\t%i\n", b, a, a||b);
    printf("%i\t\t%i\t\t%i\n", b, b, b||b);
    return 0;
}
