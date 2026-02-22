/*
Elabore um algoritmo para ler vários números inteiros positivos e somá-los.
Quando o usuário informar -1 o algoritmo deverá parar com a leitura dos números
e então mostrar o resultado da soma.
*/

#include <stdio.h>
int main(){
    int soma = 0, numero=1;
    while (numero != -1){
        printf("Digite um número: ");
        scanf("%i", &numero);
        getchar();
        if (numero > -1)
            soma += numero;
    }
    printf("A soma de todos os números digitados é: %i.\n", soma);
    return 0;
}
