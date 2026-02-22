/*
Escrever um algoritmo que leia dois números e exiba o quadrado do menor
número e a raiz quadrada do maior número, se for possível.
*/

#include <stdio.h>
#include <math.h>
int main(){
    double a;
    double b;
    printf("Digite dois números: ");
    scanf("%lf %lf", &a, &b);

    if (a > b){
        printf("Quadrado do menor: %.2f.\n", pow(2.0, b));
        if (a >= 0)
            printf("Raiz do maior: %.2f.\n", sqrt(a));
    } else {
        printf("Quadrado do menor: %.2f.\n", pow(2.0, a));
        if (a >= 0)
            printf("Raiz do maior: %f.\n", sqrt(b));
    }
    return 0;
}
