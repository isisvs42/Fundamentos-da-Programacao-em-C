/*
Escreva um programa para ler um vetor de 10 elementos do tipo inteiro. Após a leitura do vetor mostre
todos os números primos.
*/

#include <stdio.h>
int main(){
    int vetor[10], num, i, cont_vetor=0, eh_primo=1, j;
    for(i=0; i<10; i++){
        printf("Digite um número: ");
        scanf("%i", &num);
        getchar();
        for(j=2; j<num; j++){
            if(num%j == 0){
                eh_primo = 0;
                break;
            }
        }
        if (num == 1 || num == 0)
            eh_primo = 0;
        if (eh_primo){
            vetor[cont_vetor] = num;
            cont_vetor++;
        }
        eh_primo = 1;
    }
    printf("Os números primos digitados foram: ");
    for(i=0; i<cont_vetor; i++){
        if (i!=cont_vetor-1)
            printf("%i ", vetor[i]);
        else
            printf("%i.\n", vetor[i]);
    }
    return 0;
}
