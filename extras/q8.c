#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct ponto {
    int x;
    int y;
    struct ponto *proximo;
} ponto_t;

int main(){
    ponto_t *lista_pontos = NULL, *aux = NULL;
    int quantos_pontos = 0;

    srand(time(NULL));
    printf("Quantos pontos deverão ser gerados? ");
    scanf("%d", &quantos_pontos);

    // Cria i pontos e os insere em uma lista encadeada
    for (int i = 1; i <= quantos_pontos; i++) {
        aux = (ponto_t*)malloc(sizeof(ponto_t));
        aux->x = rand() % 100;
        aux->y = rand() % 100;

        if(lista_pontos) // se a lista NÃO estiver vazia
            aux->proximo = lista_pontos; // inserção pelo início

        lista_pontos = aux;

    }

    // Mostra pontos criados
    for (aux; aux != NULL; aux = aux->proximo) {
        printf("X......: %d\n", aux->x);
        printf("Y......: %d\n\n", aux->y);
    }

    return 0;
}