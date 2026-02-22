/*
Escreva um programa para calcular a área de uma circunferência. Lembre-se que
a área da circunferência é calculada com base na seguinte equação: área = pi *
r2. Considere o valor de pi com o valor constante 3.1415. Atribua um valor
arbitrário para o raio.
*/

#include <stdio.h>
int main(){
    int r = 15;
    float pi = 3.1415;
    printf("A área de uma circunferência de raio %i m é de %.2f m².\n", r, pi*r*r);
    return 0;
}
