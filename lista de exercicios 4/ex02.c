/*
Escreva um programa para ler um vetor de 10 elementos do tipo inteiro. Após a leitura do vetor mostre
todos os valores pares.
*/

#include <stdio.h>
int main(){
    int vetor[10], num, i, cont_vetor=0;
    for(i=0; i<10; i++){
        printf("Digite um número: ");
        scanf("%i", &num);
        getchar();
        if (num%2 == 0){
            vetor[cont_vetor] = num;
            cont_vetor++;
        }
    }
    printf("Os números pares digitados foram: ");
    for(i=0; i<cont_vetor; i++){
        if (i!=cont_vetor-1)
            printf("%i ", vetor[i]);
        else
            printf("%i.\n", vetor[i]);
    }
    return 0;
}
