/*
Elabore um algoritmo para ler um número e exibir a sua raiz quadrada caso
ele seja não-negativo, ou o seu quadrado, caso contrário.
*/

#include <stdio.h>
#include <math.h>
int main(){
    double num;
    double quadrado;
    double raiz;
    printf("Digite um número: ");
    scanf("%lf", &num);

    if (num >= 0){
        raiz = sqrt(num);
        printf("A raiz de %.2f é %.2f.\n", num, raiz);
    } else {
        quadrado = pow(num, 2.0);
        printf("O quadrado de %.2f é %.2f.\n", num, quadrado);
    }
    return 0;
}
