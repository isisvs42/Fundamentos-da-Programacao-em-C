/*
Escreva um algoritmo para ler um caractere e informar se este caractere é
vogal ou consoante.
*/

#include <stdio.h>
int main(){
    char letra;
    printf("Digite uma letra: ");
    scanf("%c", &letra);
    if (letra == 'a' || letra == 'e' ||
        letra == 'i' || letra == 'o' ||
        letra == 'u')
        printf("Olha só! Uma vogal! :)\n");
    else
        printf("Olha só! Uma consoante! :)\n");
}
