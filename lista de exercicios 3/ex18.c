/*
​Escreva um algoritmo que receba vários números inteiros e imprima a quantidade
de números primos dentre os números que foram digitados. O algoritmo acaba
quando se digita um número menor ou igual a 0.
*/

#include <stdio.h>
int main(){
    int n=1, primos=0, i, divisoes;
    while(n>0){
        divisoes=0; // precisa zerar a cada numero
        printf("Digite um número: ");
        scanf("%i", &n);
        for(i=1; i<=n; i++){
            if(n%i==0){
                divisoes++;
            }
        }
        if (divisoes == 2)
            primos++;
    }
    printf("Foram digitados %i números primos.\n", primos);
    return 0;
}
