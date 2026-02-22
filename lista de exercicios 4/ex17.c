/*
Escreva um programa para ler um vetor de 10 elementos do tipo caractere. Após a leitura do vetor
substitua alguns caracteres conforme a seguinte regra: a -> @, b -> 6, c -> #.
*/

#include <stdio.h>
int main(){
    char vetor[10];
    int i;
    for(i=0; i<10; i++){
        printf("Digite um caractere: ");
        scanf("%c", &vetor[i]);
        getchar();
        if(vetor[i] == 'a')
            vetor[i] = '@';
        else if(vetor[i] == 'b')
            vetor[i] = '6';
        else if (vetor[i] == 'c')
            vetor[i] = '#';
    }
    printf("\nVetor = ");
    for(i=0; i<10; i++){
        printf("%c ", vetor[i]);
    }
    printf("\n");
    return 0;
}
