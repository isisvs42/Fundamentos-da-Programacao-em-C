/*
Faça um algoritmo para indicar se um determinado número inteiro positivo é
divisível por 3, ou por 5 ou por 7, mas não simultaneamente pelos três.
*/

#include <stdio.h>
int main(){
    int numero;
    printf("Digite um número: ");
    scanf("%i", &numero);
    if (numero%3==0 && numero%5!=0 && numero%7!=0)
        printf("Esse número é divisível por 3.\n");
    if (numero%3!=0 && numero%5==0 && numero%7!=0)
        printf("Esse número é divisível por 5.\n");
    if (numero%3!=0 && numero%5!=0 && numero%7==0)
        printf("Esse número é divisível por 7.\n");
    if (numero%3!=0 && numero%5!=0 && numero%7!=0)
        printf("Esse número não é divisível nem por 3 nem por 5 nem por 7.\n");
    return 0;
}
