/*
Faça um programa que simule uma calculadora. A calculadora deve permitir a execução das quatro
operações (soma, subtração, divisão e multiplicação). Implemente cada operação como uma função
que receba dois parâmetros e retorno o resultado da operação. A chamada de cada operação deve ser
feita por um menu. Implemente o menu como uma função.
*/
#include <stdio.h>
float somar(float, float);
float subtrair(float, float);
float dividir(float, float);
float multiplicar(float, float);
void menu(void);

int main(){
    int opc;
    float x, y;
    menu();
    printf("Qual a sua escolha? ");
    scanf("%i", &opc);
    printf("Digite um valor para x: ");
    scanf("%f", &x);
    printf("Digite um valor para y: ");
    scanf("%f", &y);
    switch(opc){
        case 1:
            printf("Soma = %.2f\n", somar(x, y));
            break;
        case 2:
            printf("Subtração = %.2f\n",subtrair(x, y));
            break;
        case 3:
            if(dividir(x, y))
                printf("Divisão = %.2f\n", dividir(x, y));
            else
                printf("Não existe divisão por 0 :(\n");
            break;
        case 4:
            printf("Multiplicação = %.2f\n", multiplicar(x, y));
            break;
        default:
            printf("Isso não é uma opção.\n");
    }

    return 0;
}

float somar(float a, float b){
    return a+b;
}

float subtrair(float a, float b){
    return a-b;
}

float multiplicar(float a, float b){
    return a*b;
}

float dividir(float a, float b){
    if(!b)
        return 0;
    else
        return a/b;
}

void menu(void){
    printf("1. Soma.\n");
    printf("2. Subtração.\n");
    printf("3. Divisão.\n");
    printf("4. Multiplicação.\n");
}
