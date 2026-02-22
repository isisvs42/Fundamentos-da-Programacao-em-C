/*
Faça um algoritmo para calcular o valor de S, dado pela seguinte sequência: S =
1/N + 2/N-1 + 3/N-2 + .. + N-1/2 + N/1.
*/

#include <stdio.h>
int main(){
    float s;
    int n, n2, cont;
    printf("Forneça um valor para n: ");
    scanf("%i", &n);
    n2 = n;
    for(cont = 1; cont <= n; cont++){
        s += (float)cont/n2;
        n2--;
    }
    printf("Soma = %.2f.\n", s);
    return 0;
}
