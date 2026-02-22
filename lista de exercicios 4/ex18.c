/*
Escreva um programa para ler dados de 20 produtos. Os dados basicamente são quantidade em
estoque e valor unitário. As quantidades devem ser armazenadas em um vetor de inteiros e os valores
em um vetor de real. Considere que o produto k terá sua quantidade em estoque no vetor de
quantidades na posição i e seu valor unitário na posição i do vetor de valores. O programa deverá
mostrar os produtos em estoque apresentado o preço unitário e o valor estocada por produto.
*/

#include <stdio.h>
#define QTD_ITENS 20
#define SAIR 4
int main(){
    int quantidade[QTD_ITENS], opcao, qtd_produtos = 0, i, quantia;
    float valor[QTD_ITENS];
    do {
        printf("1. Cadastrar Produto;\n");
        printf("2. Mostrar Produtos Cadastrados;\n");
        printf("3. Encontrar produto por meio da quantidade;\n");
        printf("4. Sair do programa.\n");
        printf("Opção: ");
        scanf("%i", &opcao);
        switch(opcao){
            case 1:
                printf("\n");
                printf("Qual é a quantidade do produto? ");
                scanf("%i", &quantidade[qtd_produtos]);
                getchar();
                printf("Qual é o valor do produto em reais? ");
                scanf("%f", &valor[qtd_produtos]);
                getchar();
                printf("\n");
                qtd_produtos++;
                break;
            case 2:
                printf("\n");
                printf("Os produtos cadastrados até agora foram:\n");
                for(i=0; i<qtd_produtos; i++){
                    printf("Produto %i: quantidade = %i e preço = R$%02.2f.\n", i+1, quantidade[i], valor[i]);
                }
                printf("\n");
                break;
            case 3:
                printf("\nDigite a quantidade: ");
                scanf("%i", &quantia);
                printf("Produto encontrados:\n");
                for(i=0; i<qtd_produtos; i++){
                    if (quantia == quantidade[i])
                        printf("Produto %i, de preço R$%02.2f\n", i+1, valor[i]);
                }
                printf("\n");
                break;
            case 4:
                printf("\nAté mais :)\n");
        }
    } while (opcao != SAIR);
    return 0;
}
