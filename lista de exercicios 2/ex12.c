/*
​Elabore um algoritmo para ler a sigla do estado de uma pessoa e imprimir
uma mensagem informando a origem da pessoa quanto ao estado. Por
exemplo: RJ – carioca; SP – paulista; BA – baiano; PR – paranaense; SC –
catarinense, ...
*/
#include <stdio.h>
#include <string.h>

int main() {
    char estado[3];

    printf("Digite a sigla do estado (ex: RJ, SP, BA): ");
    scanf("%2s", estado);

    if (strcmp(estado, "RJ") == 0) {
        printf("Carioca\n");
    }
    else if (strcmp(estado, "SP") == 0) {
        printf("Paulista\n");
    }
    else if (strcmp(estado, "BA") == 0) {
        printf("Baiano\n");
    }
    else if (strcmp(estado, "PR") == 0) {
        printf("Paranaense\n");
    }
    else if (strcmp(estado, "SC") == 0) {
        printf("Catarinense\n");
    }
    else {
        printf("Estado nao cadastrado.\n");
    }

    return 0;
}
