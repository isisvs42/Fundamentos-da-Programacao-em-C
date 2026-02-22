/*
Escreva um programa que gere um valor aleatório e em seguida peça para o
usuário informar um valor inteiro. Se o valor informado pelo usuário for igual
ao valor gerado aleatoriamente, o usuário ganha, caso contrário o
computador ganha.
*/

#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
    srand(time(NULL));
    int computador = rand() % 6; // gera de 1 a 5
    int usuario;
    printf("Digite um número de 1 a 5: ");
    scanf("%i", &usuario);

    if(usuario == computador)
        printf("Parabéns! Você acertou o número que eu pensei!.\n");
    else
        printf("Errou! Eu tinha pensado no número %i. Mais sorte na próxima!\n", computador);
    return 0;
}
