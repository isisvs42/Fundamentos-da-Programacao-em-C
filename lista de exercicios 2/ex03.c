/*
Tendo como entrada de dados a altura e o sexo de uma pessoa, construa um
algoritmo que calcule seu peso ideal, utilizando as seguintes fórmulas:
Para homens: (72.7 * h) – 58
Para mulheres: (62.1 * h) – 44.7
Onde h representa a altura.
*/

#include <stdio.h>
int main (){
    float altura, peso_ideal;
    char sexo;

    printf("Digite sua altura e seu sexo (ex: 1.65 F): ");
    scanf("%f %c", &altura, &sexo);

    if (sexo == 'f' || sexo == 'F')
        peso_ideal = (62.1*altura) - 44.7;
    if (sexo == 'M' || sexo == 'm')
        peso_ideal = (72.7*altura) - 58;

    printf("O seu peso ideal é de %.2f kg.\n", peso_ideal);

    return 0;
}
