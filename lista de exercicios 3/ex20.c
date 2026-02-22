/*
​Uma fábrica produz e vende vários produtos e para cada um deles tem-se um
identificador, a quantidade produzida e quantidade vendida. Escreva um
programa que imprima:
○​ Para cada produto, sua identificação, a quantidade em estoque e uma
mensagem se o produto tiver menos de 50 itens no estoque;
○​ Identificação e quantidade do produto com maior estoque.
*/

#include <stdio.h>
int main(){
    int abajur=30, boneca=50, cama=80, diva=13, estante=77, estoque=51;
    char escolha='g';
    while(escolha!='f' && escolha!='F'){
        if(estoque<50)
            printf("Está quase acabando! Há menos de 50 no estoque!\n");
        printf("\nQual produto deseja ver? ");
        scanf("%c", &escolha);
        getchar();
        switch(escolha){
            case 'a':
            case 'A':
                printf("'a' = abajur. Há %i no estoque.\n", abajur);
                estoque = abajur;
                break;
            case 'b':
            case 'B':
                printf("'b' = bonecas. Há %i no estoque.\n", boneca);
                estoque = boneca;
                break;
            case 'c':
            case 'C':
                printf("'c' = camas. Há %i no estoque.\n", cama);
                estoque = cama;
                break;
            case 'd':
            case 'D':
                printf("'d' = divãs. Há %i no estoque.\n", diva);
                estoque = diva;
                break;
            case 'e':
            case 'E':
                printf("'e' = estantes. Há %i no estoque.\n", estante);
                estoque = estante;
                break;
            default:
                if(escolha != 'f'){
                    printf("Não temos um produto equivalente a esse código no estoque .\n");
                    escolha = 51;
                } else
                    printf("Encerrando programa...\n");
        }
    }
    return 0;
}
