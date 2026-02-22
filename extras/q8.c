#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

#define T_STR       50

typedef char string[T_STR];

typedef struct dados_produto {
    int identificacao;
    string descricao;
    float valor_unitario;
    struct dados_produto *proximo;
} dados_produto_t;

int menu(void);
void retirar_enter(char* str);
dados_produto_t* novo_produto();
dados_produto_t* produto_final(dados_produto_t *lista);
void inserir_produto(dados_produto_t* produto, dados_produto_t** lista, bool pelo_inicio);
void mostrar_produtos_cadastrados(dados_produto_t* lista, FILE* fp);
void salvar_arquivo_bin(dados_produto_t* lista);
void ler_arquivo_bin(dados_produto_t** lista);

int main(){
    srand(time(NULL));

    int opc;
    dados_produto_t* lista = NULL;

    ler_arquivo_bin(&lista);

    do {
        opc = menu();

        switch (opc){
            case 0:
                printf("Encerrando...\n");
                salvar_arquivo_bin(lista);
                break;

            case 1:
                inserir_produto(novo_produto(), &lista, true);
                break;
            
            case 2:
                mostrar_produtos_cadastrados(lista, stdout);
                break;

            default:
                printf("Isso nao eh uma opcao\n");
        }

    } while (opc);

}

int menu(){
    int opc;

    printf("\n");
    printf("1. Cadastrar produto.\n");
    printf("2. Mostrar produtos cadastados;\n");
    printf("0. Sair do programa.\n");
    printf("::: ");
    scanf("%i", &opc);
    getchar();
    printf("\n");

    return opc;
}

void retirar_enter(char* str){
    *(str + strlen(str)-1) = '\0';
}

dados_produto_t* novo_produto(){
    dados_produto_t* novo = NULL;

    novo = calloc(1, sizeof(dados_produto_t));

    novo->identificacao = rand()% 900 + 100;

    printf("Descricao do produto: ");
    fgets(novo->descricao, T_STR, stdin);
    retirar_enter(novo->descricao);

    printf("Valor do produto: R$");
    scanf("%f", &novo->valor_unitario);
    getchar();

    return novo;
}

dados_produto_t* produto_final(dados_produto_t *lista){
    while(lista){
        if(!lista->proximo)
            return lista;

        lista = lista->proximo;
    }
    return NULL;
}

void inserir_produto(dados_produto_t* produto, dados_produto_t** lista, bool pelo_inicio){
    dados_produto_t *ultimo = produto_final(*lista);

    if(!*lista || !ultimo){ // se a lista estiver vazia ou se não houver um último produto
        *lista = produto;
        return;
    }

    if(pelo_inicio){
        produto->proximo = *lista;
        *lista = produto;
        return;
    }

    if(ultimo)
        ultimo->proximo = produto;

}

void mostrar_produtos_cadastrados(dados_produto_t* lista, FILE* fp){
    while(lista){
        fprintf(fp, "ID...................... %i\n", lista->identificacao);
        fprintf(fp, "Descricao............... %s\n", lista->descricao);
        fprintf(fp, "Valor unitario.......... R$%.2f\n", lista->valor_unitario);
        fprintf(fp, "\n");

        lista = lista->proximo;
    }
}

void salvar_arquivo_bin(dados_produto_t* lista){
    FILE* fp = NULL;

    fp = fopen("dados.bin", "wb");

    if(!fp){
        printf("Erro ao tentar abrir arquivo bin.\n");
        return;
    }

    while(lista){
        fwrite(lista, sizeof(dados_produto_t), 1, fp);
        lista = lista->proximo;
    }

    fclose(fp);
}

void ler_arquivo_bin(dados_produto_t** lista){
    FILE* fp = NULL;
    dados_produto_t *produto = NULL;

    fp = fopen("dados.bin", "rb");

    if(!fp){
        printf("Erro ao tentar abrir arquivo bin.\n");
        return;
    }

    while(!feof(fp)){
        produto = calloc(1, sizeof(dados_produto_t));
        fread(produto, sizeof(dados_produto_t), 1, fp);
        produto->proximo = NULL;

        if(!feof(fp)){
            inserir_produto(produto, lista, false);
        } else {
            free(produto);
        }
    }

    fclose(fp);
}
