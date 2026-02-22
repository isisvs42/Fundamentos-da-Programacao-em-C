/*
Escreva uma função que receba como parâmetro dois valores inteiros (x e y). A função deverá retornar
a quantidade de valores ímpares entre os parâmetros x e y.
*/

#include <stdio.h>

int contar_impares_no_intervalo(int inicio, int fim);

int main(){
    int x, y;
    printf("Digite o valor de x: ");
    scanf("%i", &x);
    printf("Digite o valor de y: ");
    scanf("%i", &y);
    printf("Há %i números ímpares de %i a %i.\n", contar_impares_no_intervalo(x, y), x, y);
    return 0;
}

int contar_impares_no_intervalo(int inicio, int fim){
    int i, impares=0;
    for(i=inicio;i<fim+1;i++){
        if(i%2==1)
            impares++;
    }
    return impares;
}
