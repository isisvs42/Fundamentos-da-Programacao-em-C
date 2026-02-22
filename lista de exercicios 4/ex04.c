/*
Escreva um programa para ler um vetor de 20 elementos do tipo caractere. Após a leitura mostre todas
as vogais e suas posições no vetor.
*/

#include <stdio.h>
#include <ctype.h>
int main(){
    char vetor[20];
    int i;
    for(i=0; i<20; i++){
        printf("Digite uma letra para a posição %2i do vetor: ", i);
        scanf("%c", &vetor[i]);
        getchar();
        vetor[i] = toupper(vetor[i]);
    }
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
    for(i=0; i<20; i++){
        if (vetor[i] == 'A' || vetor[i] == 'E' ||
            vetor[i] == 'I' || vetor[i] == 'O' ||
            vetor[i] == 'U')
            printf("Na posição %i do vetor, temos a vogal %c.\n", i, vetor[i]);
    }
    return 0;
}
