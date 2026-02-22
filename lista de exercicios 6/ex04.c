/*
Escreva uma função para copiar um vetor em outro. A função deve receber dois parâmetros, o primeiro
é o vetor a ser copiado e o segundo o vetor que será a cópia. Não esqueça que os vetores devem ter o
mesmo tamanho.
*/

#include <stdio.h>
#define T 5

void copiar_vetor(int vetor_copiado[T], int vetor_copia[T]);

int main(){
    int vetor_1[T], vetor_2[T], i;
    for(i = 0; i < T; i++){
        printf("Elemento %i do primeiro vetor: ", i);
        scanf("%i", &vetor_1[i]);
    }
    printf("\n");
    for(i = 0; i < T; i++){
        printf("Elemento %i do segundo vetor: ", i);
        scanf("%i", &vetor_2[i]);
    }

    printf("\nVetor 1: ");
    for(i = 0; i < T; i++)
        printf("%i ", vetor_1[i]);
    printf("\n");
    printf("Vetor 2: ");
    for(i = 0; i < T; i++)
        printf("%i ", vetor_2[i]);
    printf("\n");
    
    printf("Vetor 2 após virar cópia do Vetor 1: ");
    copiar_vetor(vetor_1, vetor_2);
    for(i = 0; i < T; i++)
        printf("%i ", vetor_2[i]);
    printf("\n");
    return 0;
}

void copiar_vetor(int vetor_copiado[T], int vetor_copia[T]){
    int i;
    for(i=0;i<T;i++)
        vetor_copia[i] = vetor_copiado[i];
}
