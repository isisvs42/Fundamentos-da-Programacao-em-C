/*
Escreva um programa para manipular o salário de uma pessoa. O programa
deverá ter uma variável salário com o valor 1.375,25 atribuído a ela. Considere
que esta pessoa receberá 10% de aumento de salário. Calcule o novo valor do
salário considerando o aumento e em seguida mostre na tela este novo valor.
Faça com que o percentual de aumento seja armazenado em uma constante.
*/

#include <stdio.h>
int main(){
    const float AUMENTO = 1.1;
    float salario = 1375.25, novo_salario = salario*AUMENTO;
    printf("O seu salário era de R$%.2f.\nMas você recebeu um aumento, parabéns!", salario);
    printf(" Seu novo salário é de R$%.2f!\n", novo_salario);
    return 0;
}
