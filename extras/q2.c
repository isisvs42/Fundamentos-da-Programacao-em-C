#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define T_STR       50
#define FIM         4

typedef char string[T_STR];

typedef struct PIB_Pais {
    string nome;
    float PIB_nominal;
    struct PIB_Pais *proximo;
} PIB_Pais_t;

int menu(void);
void remover_enter(char* str);
PIB_Pais_t* novo_pais(void);
PIB_Pais_t* ultimo_pais(PIB_Pais_t *lista);
void inserir_pais(PIB_Pais_t* pais, PIB_Pais_t** lista);
void mostrar_pais(PIB_Pais_t* pais);
void mostrar_paises(PIB_Pais_t* lista);
void mostrar_paises_no_intervalo(PIB_Pais_t* lista);
void salvar_arquivo_bin(char* nome, PIB_Pais_t* lista);
void ler_arquivo_bin(char* nome, PIB_Pais_t** lista);

int main(){
    int opc;
    string nome;
    PIB_Pais_t *lista = NULL;

    ler_arquivo_bin("paises.bin", &lista);

    do {
        opc = menu();

        switch(opc){
            case 1:
                inserir_pais(novo_pais(), &lista);
                break;

            case 2:
                mostrar_paises(lista);
                break;

            case 3:
                mostrar_paises_no_intervalo(lista);
                break;

            case 4:
                salvar_arquivo_bin("paises.bin", lista);
                printf("Encerrando programa...\n");
                break;

            default:
                printf("Isso nao eh uma opcao.\n");
        }
    } while (opc != FIM);

    return 0;
}

int menu(){
    int opc;

    printf("\n");
    printf("1. Cadastrar pais;\n");
    printf("2. Listar paises cadastrados;\n");
    printf("3. Mostrar todos os paises com PIB nominal de x a y;\n");
    printf("4. Sair do programa.\n");
    printf("::: ");
    scanf("%i", &opc);
    getchar();
    printf("\n");

    return opc;
}

void remover_enter(char* str){
    *(str + strlen(str)-1) = '\0';
}

PIB_Pais_t* novo_pais(){
    PIB_Pais_t* pais = NULL;

    pais = calloc(1, sizeof(PIB_Pais_t));

    printf("Qual o nome do pais? ");
    fgets(pais->nome, T_STR, stdin);
    remover_enter(pais->nome);

    printf("Qual o seu PIB em trilhoes de dolares? U$");
    scanf("%f", &pais->PIB_nominal);

    pais->proximo = NULL;

    return pais;
}

PIB_Pais_t* ultimo_pais(PIB_Pais_t *lista){
    while(lista){
        if(!lista->proximo)
            return lista;
        lista = lista->proximo;
    }
    return NULL;
}

void inserir_pais(PIB_Pais_t* pais, PIB_Pais_t** lista){
    PIB_Pais_t *pais_final = ultimo_pais(*lista);

    if(!*lista || !pais_final){
        *lista = pais;
        return;
    }

    pais_final->proximo = pais;
}

void mostrar_pais(PIB_Pais_t* pais){
    printf("\n");
    printf("Nome do pais.................... %s\n", pais->nome);
    printf("PIB............................. U$%.2f trilhoes\n", pais->PIB_nominal);
    printf("\n");
}

void mostrar_paises(PIB_Pais_t* lista){
    while(lista){
        mostrar_pais(lista);
        lista = lista->proximo;
    }
}

void mostrar_paises_no_intervalo(PIB_Pais_t* lista){
    float x, y, menor, maior;

    printf("Digite um valor de PIB em trilhoes de dolares: U$");
    scanf("%f", &x);
    getchar();

    printf("Novamente, digite um outro valor de PIB em trilhoes de dolares: U$");
    scanf("%f", &y);
    getchar();

    if (x < y){
        menor = x;
        maior = y;
    } else {
        menor = y;
        maior = x;
    }

    while(lista){
        if(menor <= lista->PIB_nominal && lista->PIB_nominal <= maior)
            mostrar_pais(lista);
        lista = lista->proximo;
    }

}

void salvar_arquivo_bin(char* nome, PIB_Pais_t* lista){
    FILE* fp = NULL;
    
    fp = fopen(nome, "wb");

    if(!fp){
        printf("Erro ao tentar abrir o arquivo bin\n");
        return;
    }

    while(lista){
        fwrite(lista, sizeof(PIB_Pais_t), 1, fp);
        lista = lista->proximo;
    }

    fclose(fp);

}

void ler_arquivo_bin(char* nome, PIB_Pais_t** lista){
    FILE* fp = NULL;
    PIB_Pais_t* pais = NULL;
    
    fp = fopen(nome, "rb");

    if(!fp){
        printf("Erro ao tentar abrir o arquivo bin\n");
        return;
    }

    while(!feof(fp)){
        pais = calloc(1, sizeof(PIB_Pais_t));
        fread(pais, sizeof(PIB_Pais_t), 1, fp);
        pais->proximo = NULL;

        if(!feof(fp))
            inserir_pais(pais, lista);
        else
            free(pais);
    }

    fclose(fp);
}
