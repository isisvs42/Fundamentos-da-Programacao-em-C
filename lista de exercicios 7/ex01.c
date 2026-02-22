/*
Escreva um programa em C para ler uma variável inteira e em seguida utilize um ponteiro para apontar
para esta variável. Mostre o conteúdo da variável, o endereço ao qual ela se encontra na memória, o
endereço do ponteiro, o endereço apontado pelo ponteiro e o conteúdo do endereço apontado pelo
ponteiro.
*/
#include <stdio.h>
int main(){
    int x, *ponteiro_x;
    printf("Digite um valor inteiro: ");
    scanf("%i", &x);
    ponteiro_x = &x;
    printf("Conteúdo da variável: %i\n", x);
    printf("Endereço da variável na memória: %p\n", &x);
    printf("Endereço apontado pelo ponteiro: %p\n", ponteiro_x);
    printf("Conteúdo do endereço apontado pelo ponteiro: %i\n", *ponteiro_x);
    return 0;
}
