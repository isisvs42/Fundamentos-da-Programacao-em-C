/*
Escreva um programa para ler um vetor de caractere e mostre quantas vogais e quantas consoantes
existem no vetor.
*/

#include <stdio.h>
#include <ctype.h>
int main(){
    char vetor[10];
    int i, cont_vogais=0, cont_consoantes=0;
    for(i=0; i<10; i++){
        printf("Digite uma letra: ");
        scanf("%c", &vetor[i]);
        getchar();
        if (toupper(vetor[i]) == 'A' || toupper(vetor[i]) == 'E' ||
            toupper(vetor[i]) == 'I' || toupper(vetor[i]) == 'O' ||
            toupper(vetor[i]) == 'U')
            cont_vogais++;
        else
            cont_consoantes++;
    }
    printf("Há %i vogais e %i consoantes no vetor.\n", cont_vogais, cont_consoantes);
    return 0;
}
