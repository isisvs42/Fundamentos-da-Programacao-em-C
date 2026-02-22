#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int guardar_consoantes(char** consoantes, char *argv[]);
void mostrar_consoantes(char *consoantes, int tamanho, FILE* fp);
void exportar_arquivo_texto(char *consoantes, int tamanho);

int main(int argc, char *argv[]){
    char* consoantes = NULL, letra;
    int tamanho;
    
    if(argc != 2){
        printf("Erro:\n eh preciso somente um argumento depois de ./(nome do arquivo de execucao)\n exemplo: ./q1 palavra\n");
        exit(0);
    }

    printf("Quatidade de argumentos: %i\n", argc);
    printf("String: %s\n", *(argv+1));
    printf("Quarta letra da string: %c\n", *( *(argv+1) + 3 ));
    
    tamanho = guardar_consoantes(&consoantes, argv);
    mostrar_consoantes(consoantes, tamanho, stdout);

    exportar_arquivo_texto(consoantes, tamanho);

    free(consoantes);

    return 0;
}

int guardar_consoantes(char** consoantes, char *argv[]){
    char letra;
    int cont = 0;

    for(int i = 0; i < 100; i++){

            letra = *( *(argv+1) + i );
            
            if(letra != '\0'){

                letra = tolower(letra); // se for maiúsculo, converte para minúsculo

                if(letra != 'a' && letra != 'e' && letra != 'i' && letra != 'o' && letra != 'u'){

                    if(!consoantes){
                        *consoantes = calloc(1, sizeof(char));
                        *(*consoantes) = letra;
                    } else {
                        *consoantes = realloc(*consoantes, sizeof(char)*(cont+1));
                        *(*consoantes+cont) = letra;
                    }

                    cont++;
                }

            } else
                break; // quebra o loop quando chegarmos no \0, o fim da string
        }

    return cont;
}

void mostrar_consoantes(char *consoantes, int tamanho, FILE* fp){
    fprintf(fp, "Consoantes: ");
    for(int i = 0; i < tamanho; i++){
        fprintf(fp, "%c ", *(consoantes+i));
    }
    fprintf(fp, "\n");
}

void exportar_arquivo_texto(char *consoantes, int tamanho){
    FILE *fp = NULL;

    fp = fopen("consoantes.txt", "w");

    mostrar_consoantes(consoantes, tamanho, fp);

    fclose(fp);
}
