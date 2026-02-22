/*
Faça um algoritmo que receba como entrada o ano de nascimento de uma
pessoa, calcule e mostre sua idade. Verifique também se a pessoa já tem
idade para votar, ou seja, se tem 16 ou mais anos e se pode tirar a
habilitação, 18 ou mais anos.
*/

#include <stdio.h>
int main(){
    int ano_atual=2025, ano_nascimento, idade;
    printf("Digite o ano de seu nascimento: ");
    scanf("%i", &ano_nascimento);
    idade = ano_atual - ano_nascimento;

    printf("Legal, você tem %i anos!\n");
    
    if(idade >= 16)
        printf("Você já pode votar também!\n");
    if (idade>=18)
        printf("Você já pode dirigir também!\n");
    return 0;
}
