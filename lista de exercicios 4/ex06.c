/*
Escreva um programa para ler um vetor de 20 elementos de caractere. Verifique quais dos caracteres
são vogais ou consoantes e armazene esta informação num segundo vetor de caractere anotado “V”
para vogal e “C” para consoante.
*/

#include <stdio.h>
#include <ctype.h>
#define VOGAL 'V'
#define CONSOANTE 'C'
int main(){
    char letras[20], vc[20];
    int i;
    for(i=0; i<20; i++){
        printf("Digite uma letra: ");
        scanf("%c", &letras[i]);
        getchar();
        letras[i] = toupper(letras[i]);
        if (letras[i] == 'A' || letras[i] == 'E' ||
            letras[i] == 'I' || letras[i] == 'O' ||
            letras[i] == 'U')
            vc[i] = VOGAL;
        else
            vc[i] = CONSOANTE;
    }
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\n");
    printf("Vetor = [");
    for(i=0; i<20; i++){
        if (i!=19)
            printf("%c ", letras[i]);
        else
            printf("%c]\n", letras[i]);
    }
    printf("VC = \t[");
        for(i=0; i<20; i++){
        if (i!=19)
            printf("%c ", vc[i]);
        else
            printf("%c]\n", vc[i]);
    }
    return 0;
}
