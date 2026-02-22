#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>

#define T       100

int gerador_de_numeros(int limite_superior, int limite_inferior);
void preenchedor_de_vetor(int* vetor, bool par);
void mostrar_vetor(int* vetor, char* nome, int tamanho);
void salvar_arquivo_texto(int* vetor, int tamanho, char* nome, char* mensagem);

void preencher_vetor_intercalado(int** vetor, int* pares, int* impares);


int main(){
    srand(time(NULL));

    int pares[T];
    int impares[T];
    int* intercalado = NULL;

    preenchedor_de_vetor(pares, true);
    preenchedor_de_vetor(impares, false);
    preencher_vetor_intercalado(&intercalado, pares, impares);

    mostrar_vetor(pares, "PARES", T);
    printf("\n");
    mostrar_vetor(impares, "IMPARES", T);
    printf("\n");
    mostrar_vetor(intercalado, "INTERCALADO", T*2);

    salvar_arquivo_texto(pares, T, "pares.txt", "PARES");
    salvar_arquivo_texto(impares, T, "impares.txt","IMPARES");
    salvar_arquivo_texto(intercalado, T*2, "intercalado.txt", "INTERCALADO");

    free(intercalado); // alteração que fiz agora (21h31, 10/12/2025), nn fiz isso durante a prova

    return 0;
}

int gerador_de_numeros(int limite_superior, int limite_inferior){
    return rand() % (limite_superior - limite_inferior + 1) + limite_inferior; //gera números de 0 a 500
    /*
    antes tava:
        return rand() % 501;
    */
}

void preenchedor_de_vetor(int* vetor, bool par){
    int n;
    for (int i = 0; i < T; i++){

        if(par){

            while(true){
                n = gerador_de_numeros(500, 100);
                if(n%2 == 0){
                    *(vetor + i) = n;
                    break;
                }
            }

        } else {

            while(true){
                n = gerador_de_numeros(500, 100);
                if(n%2 != 0){
                    *(vetor + i) = n;
                    break;
                }
            }
            
        }
    }
}

void mostrar_vetor(int* vetor, char* nome, int tamanho){
    printf("Vetor de %s:\n", nome);
    for(int i = 0; i < tamanho; i++){
        printf("%03i\n", *(vetor + i));
    }
    printf("\n");
}


void preencher_vetor_intercalado(int** vetor, int* pares, int* impares){
    int p = 0, imp = 0;

    if(!*vetor){
        *vetor = calloc(T*2, sizeof(int));
    }

    for(int i = 0; i < T*2; i++){
        if(i%2 == 0){ // nas posições pares, imprimo pares
            *(*vetor+i) = *(pares+p);
            p++;
        } else { // na ímpares, ímpares
            *(*vetor+i) = *(impares+imp);
            imp++;
        }
    }

}


void salvar_arquivo_texto(int* vetor, int tamanho, char* nome, char* mensagem){
    FILE* fp = NULL;

    fp = fopen(nome, "w");

    fprintf(fp, "%s\n", mensagem);
    for(int i = 0; i < tamanho; i++){
        fprintf(fp, "%03i\n", *(vetor+i));
    }

    fclose(fp);
}
