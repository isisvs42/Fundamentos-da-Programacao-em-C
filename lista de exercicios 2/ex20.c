/*
Analise o programa abaixo e explique o que vai acontecer quando a variável
número for igual a zero, maior que zero e menor que zero. Implemente o
programa e verifique se o resultado da execução é condizente com a sua
explicação.
*/

#include <stdio.h>
int main(){
    int numero;
    printf("Entre com um valor inteiro: ");
    scanf("%d", &numero);

    if(numero){
        printf("Executando o bloco de controle if...\n");
    }
    return 0;
}
/*
Se o número digitado for 0, o if não será executado (falso).
Se for diferentre de 0, independente se é um número maior ou menor, será
executado (verdadeiro)
*/
