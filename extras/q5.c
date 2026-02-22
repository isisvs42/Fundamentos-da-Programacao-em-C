#include <stdio.h>
#include <stdbool.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>

#define T_STR 30

typedef char string[T_STR];

typedef struct funcionario {
    unsigned int identificacao;
    string nome;
    float salario;
    struct funcionario *proximo;
} funcionario_t;

int menu();
void retirar_enter(char* str);
funcionario_t* novo_funcionario();
funcionario_t* funcionario_final(funcionario_t* lista);
void inserir_funcionario(funcionario_t* funcionario, funcionario_t** lista, bool pelo_inicio);
void listar_funcionarios(funcionario_t *lista, FILE* fp);
void salvar_arquivo_bin(funcionario_t* lista);
void ler_arquivo_bin(funcionario_t** lista);

int main(){

    srand(time(NULL));

    funcionario_t *lista = NULL, *funcionario = NULL;
    int opc;

    ler_arquivo_bin(&lista);

    do {
        opc = menu();
        
        switch(opc){
            case 0:
                printf("Encerrando...\n");
                salvar_arquivo_bin(lista);
                break;
            
            case 1:
                inserir_funcionario(novo_funcionario(), &lista, true);
                break;

            case 2:
                listar_funcionarios(lista, stdout);
                break;

            default:
        }
    } while (opc);

    return 0;
}

int menu(){
    int opc;

    printf("\n");
    printf("1. Criar registro;\n");
    printf("2. Listar todos os registros cadastrados;\n");
    printf("0. Sair.\n");
    printf(":::: ");
    scanf("%i", &opc);
    getchar();
    printf("\n");

    return opc;
}

void retirar_enter(char* str){
    *(str + strlen(str)-1) = '\0';
}

funcionario_t* novo_funcionario(){
    funcionario_t* novo_funcionario = NULL;

    novo_funcionario = calloc(1, sizeof(funcionario_t));

    // rand() % (limite superior - limite inferior + 1) + limite inferior
    // rand() % (9999 - 1000 + 1) + 1000
    novo_funcionario->identificacao = rand() % 9000 + 1000; // gera um número de 0 a 8999 e aí soma 1000

    printf("Qual o nome desse funcionario? ");
    fgets(novo_funcionario->nome, T_STR, stdin);
    retirar_enter(novo_funcionario->nome);
    
    printf("Qual o salario desse funcionario? R$");
    scanf("%f", &novo_funcionario->salario);
    getchar();

    novo_funcionario->proximo = NULL;

    return novo_funcionario;

}

funcionario_t* funcionario_final(funcionario_t* lista){
    while(lista){
        if(!lista->proximo)
            return lista;

        lista = lista->proximo;
    }

    return NULL;
}

void inserir_funcionario(funcionario_t* funcionario, funcionario_t** lista, bool pelo_inicio){
    funcionario_t* func_final = funcionario_final(*lista);

    if(!*lista || !func_final){ // lista vazia ou não tem último funcionário
        *lista = funcionario;
        return;
    }
    
    if(pelo_inicio){
        
        funcionario->proximo = *lista;
        *lista = funcionario;
        
        return;
    }

    if(func_final)
        func_final->proximo = funcionario;

}

void listar_funcionarios(funcionario_t *lista, FILE* fp){
    while(lista){
        fprintf(fp, "Identificacao........................ %u\n",lista->identificacao);
        fprintf(fp, "Nome................................. %s\n", lista->nome);
        fprintf(fp, "Salario.............................. R$%.2f\n", lista->salario);
        fprintf(fp, "\n");

        lista = lista->proximo;
    }
}

void salvar_arquivo_bin(funcionario_t* lista){
    FILE* fp = NULL;

    fp = fopen("registros.bin", "wb");

    if(!fp){
        printf("Erro ao tentar abrir arquivo bin");
        return;
    }

    while(lista){
        fwrite(lista, sizeof(funcionario_t), 1, fp);
        lista = lista->proximo;
    }

    fclose(fp);
}

void ler_arquivo_bin(funcionario_t** lista){
    FILE* fp = NULL;
    funcionario_t *funcionario = NULL;

    fp = fopen("registros.bin", "rb");

    if(!fp){
        printf("Erro ao tentar abrir arquivo bin");
        return;
    }

    while(!feof(fp)){
        funcionario = calloc(1, sizeof(funcionario_t));
        fread(funcionario, sizeof(funcionario_t), 1, fp);
        funcionario->proximo = NULL;

        if (!feof(fp)){
            inserir_funcionario(funcionario, lista, false);
        } else {
            free(funcionario);
        }
    }

    fclose(fp);
}
