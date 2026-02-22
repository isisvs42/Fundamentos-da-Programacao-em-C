/*
Escreva uma função para converter uma temperatura medida em Fahrenheit em Celsius. A equação
para conversão de F para C é: C = (F – 32) * 5/9.
*/

#include <stdio.h>

float converter_fahrenheit_para_celsius(float f);

int main(){
    float temperatura;
    printf("Digite uma temperatura em Fahrenheit: ");
    scanf("%f", &temperatura);
    printf("%.2fºF = %.2fºC.\n", temperatura, converter_fahrenheit_para_celsius(temperatura));
    return 0;
}

float converter_fahrenheit_para_celsius(float f){
    float c;
    return c = (f-32)*5/9;
}
