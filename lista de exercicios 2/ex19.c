/*
Escreva um programa que apresente para o usuário um menu com as
seguintes opções: 1. Adicionar números; 2. Subtrair números; 3. Multiplicar
números e 4. Dividir números. Na sequência solicite ao usuário qual
operação matemática ele quer executar e então leia dois valores numéricos
que serão os operandos da operação escolhida. No caso da divisão, não se
esqueça de verificar se o denominador é diferente de 0 (zero).
*/

#include <stdio.h>
int main(){
    int escolha;
    float a, b;
    printf("Digite um número: ");
    scanf("%f", &a);
    getchar();
    printf("Digite outro: ");
    scanf("%f", &b);
    printf("O que deseja fazer com esses números?\n");
    printf("1) Somá-los;\n");
    printf("2) Subtrai-los;\n");
    printf("3) Multiplicá-los;\n");
    printf("4) Dividi-los;\n");
    printf("Minha escolha: ");
    scanf("%i", &escolha);

    switch (escolha){
        case 1:
            printf("%.2f + %.2f = %.2f", a, b, a+b);
            break;
        case 2:
            printf("%.2f - %.2f = %.2f", a, b, a-b);
            break;
        case 3:
            printf("%.2f x %.2f = %.2f",a, b, a*b);
            break;
        case 4:
            if(b != 0)
                printf("%.2f : %.2f = %.2f", a, b, a/b);
            else
                printf("Não existe divisão por 0 :(");
            break;
        default:
            printf("Não tem essa opção.\n");
    }
    printf("\n");
    return 0;
}
