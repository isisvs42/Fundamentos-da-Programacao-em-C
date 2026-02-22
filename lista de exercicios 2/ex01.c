/*
Elabore um algoritmo que, dada a idade de um nadador, classifique-o em
uma das seguintes categorias:​

Idade                   Categoria
5 até 7 anos            Infantil A
8 até 10 anos           Infantil B
11 até 13 anos          Juvenil A
14 até 17 anos          Juvenil B
Maior de 18 anos        Adulto
*/

#include <stdio.h>
int main(){
    int idade;

    printf("Digite uma idade: ");
    scanf(" %i", &idade);

    if(idade>=5 && idade <=7)
        printf("Infantil A\n");
    else if (idade >= 8 && idade <= 10)
        printf("Infantil B\n");
    else if (idade >= 11 && idade <= 13)
        printf("Juvenil A\n");
    else if (idade >= 14 && idade <=17)
        printf("Juvenil B\n");
    else
        printf("Adulto\n");
    
    return 0;
}
