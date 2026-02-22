/*
Escreva uma função para verificar se um determinado elemento é primo ou não. A função deve receber
um valor e retornar verdadeiro ou falso. Utilize a biblioteca stdbol.h para definir true e false.
*/

#include <stdio.h>
#include <stdbool.h>
bool eh_primo(int numero);

int main(){
    int n, verificacao;
    printf("Digite um número: ");
    scanf("%i", &n);
    verificacao = eh_primo(n);
    if(verificacao)
        printf("É primo\n");
    else
        printf("Não é primo\n");
    return 0;
}

bool eh_primo(int numero){
    int i;
    for(i=2; i<numero; i++){
        if(numero%i==0)
            return false;
    }
    return true;
}
