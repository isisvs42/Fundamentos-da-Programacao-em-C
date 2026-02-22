/*
Escreva um algoritmo que leia vários números e informe quantos números entre
100 e 200 foram digitados. Quando o valor 0 (zero) for lido, o algoritmo deverá
cessar sua execução.
*/

#include <stdio.h>
int main(){
    int n, n_entre_100_e_200=0;
    while(n!=0){
        printf("Digite um número: ");
        scanf("%i", &n);
        if (n < 200 && n > 100)
            n_entre_100_e_200++;
    }
    printf("Foram digitados %i números entre 100 e 200.\n", n_entre_100_e_200);
    return 0;
}
