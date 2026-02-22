/*
Elabore um algoritmo que obtenha o Mínimo Múltiplo Comum (MMC) entre dois
números fornecidos.
*/

#include <stdio.h>
int main(){
    int numero1, numero2, original1, original2, mmc, mdc, resto;
    printf("Digite dois números para saber o MMC: ");
    scanf("%i %i", &numero1, &numero2);

    original1 = numero1;
    original2 = numero2;

    // ALGORITMO DE EUCLIDES
    while(numero2 != 0){
        resto = numero1 % numero2;
        numero1 = numero2;
        numero2 = resto;
    }

    mdc = numero1;
    mmc = (original1 * original2) / mdc;  // FÓRMULA DO MMC: mmc(a,b) = a*b / mdc(a,b)

    printf("mmc(%i, %i) = %i \n", original1, original2, mmc);
    return 0;
}