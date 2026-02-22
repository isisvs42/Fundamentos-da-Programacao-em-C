/*
Escreva uma função para verificar se um determinado caractere é vogal ou consoante. A função deve
ter como retorno a letra V para vogal e C para consoante.
*/

#include <stdio.h>
char eh_vogal_ou_consoante(char caractere);

int main(){
    char letra;
    printf("Digite um caractere: ");
    scanf("%c", &letra);
    getchar();
    if(letra>=97)
        letra-=32;
    printf("Esse caractere é %c.\n", eh_vogal_ou_consoante(letra));
    return 0;
}

char eh_vogal_ou_consoante(char caractere){
    char vogais[5] = {'A', 'E','I', 'O', 'U'};
    int i;
    for(i=0;i<5;i++){
        if(caractere == vogais[i])
            return 'V';
    }
    return 'C';
}
