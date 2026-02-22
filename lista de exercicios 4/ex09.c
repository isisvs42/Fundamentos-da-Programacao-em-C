/*
Escreva um programa para ler um vetor de 20 elementos de inteiros. Solicite ao usuário um número
inteiro qualquer e verifique se este número está ou não no vetor.
*/

#include <stdio.h>
int main(){
    int vetor[20], n, i, presenca = 0;
    for(i=0; i<20; i++){
        printf("Digite um valor: ");
        scanf("%i", &vetor[i]);
        getchar();
    }
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
    printf("Digite um valor para verificar se ele está no vetor: ");
    scanf("%i", &n);
    for(i=0; i<20; i++){
        if(n == vetor[i]){
            presenca = 1;
            printf("Esse valor está no vetor!\n");
            break;
        }
    }
    if (!presenca)
        printf("Esse valor não está no vetor :(\n");
    return 0;
}
