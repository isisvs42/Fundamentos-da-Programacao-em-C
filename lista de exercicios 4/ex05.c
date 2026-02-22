/*
Escreva um programa para ler dois vetores com 10 elementos do tipo real. Faça a soma do elemento i
do primeiro vetor com o elemento i do segundo vetor e armazene o resultado em um terceiro vetor.
Após a operação de soma, mostre o conteúdo do terceiro vetor.
*/

#include <stdio.h>
int main(){
    int i, vetor1[10], vetor2[10], vetor_soma[10];
    for(i=0; i<10; i++){
        printf("Digite um valor para a posição %i do primeiro vetor: ", i);
        scanf("%i", &vetor1[i]);
        getchar();
    }
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\n");
    for(i=0; i<10; i++){
        printf("Digite um valor para a posição %i do segundo vetor: ", i);
        scanf("%i", &vetor2[i]);
        getchar();
    }
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\n");
    printf("Vetor soma = [");
    for(i=0; i<10; i++){
        vetor_soma[i] = vetor1[i] + vetor2[i];
        if(i != 9)
            printf("%i ", vetor_soma[i]);
        else
            printf("%i]\n", vetor_soma[i]);
    }
    return 0;
}
