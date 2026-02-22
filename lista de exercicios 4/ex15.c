/*
Escreva um programa para ler um vetor de 10 elementos do tipo caractere. Mostre os elementos do
vetor convertido para letras minúsculas.
*/

#include <stdio.h>
#include <ctype.h>
int main(){
    char vetor[10];
    int i;
    for(i=0; i<10; i++){
        printf("Digite uma letra: ");
        scanf("%c", &vetor[i]);
        getchar();
    }
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
    printf("Vetor = [");
    for(i=0; i<10; i++){
        if(i!=9)
            printf("%c ", tolower(vetor[i]));
        else
            printf("%c]\n", tolower(vetor[i]));
    }
    return 0;
}
