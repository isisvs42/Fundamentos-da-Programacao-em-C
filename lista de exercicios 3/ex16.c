/*
Escreva um algoritmo que receba vários números inteiros e positivos e imprima o
produto dos números ímpares digitados e a soma dos pares. O algoritmo encerra
quando o zero ou um número negativo é digitado.
*/

#include <stdio.h>

int main(){
    int produtorio_impares=1, somatorio_pares=0, n=1;
    while(n > 0){
        printf("Digite um número: ");
        scanf("%i", &n);
        getchar();
        if (n%2==0)
            somatorio_pares+=n;
        else
            produtorio_impares*=n;
    }
    printf("Soma de todos os pares: %i.\n", somatorio_pares);
    printf("Produto de todos os ímpares: %i.\n", produtorio_impares);
    return 0;
}
