/*
Faça uma função que receba como parâmetro o ano de nascimento de uma pessoa e então retorne a
idade da pessoa.
*/

#include <stdio.h>

int obter_idade(int ano_de_nascimento);

int main(){
    int ano;
    printf("Em que ano você nasceu? ");
    scanf("%i", &ano);
    printf("Você tem %i anos de idade.\n", obter_idade(ano)); 
    return 0;
}

int obter_idade(int ano_de_nascimento){
    int idade;
    return idade = 2025 - ano_de_nascimento;
}
