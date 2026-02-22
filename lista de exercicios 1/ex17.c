/*
Pedrito está estudando Engenharia de Computação e na disciplina de
programação o professor solicitou que o Pedrito escrevesse um programa em C
para resolver o seguinte problema: dados dois valores inteiros compare se estes
são iguais ou diferentes. O Pedrito está precisando de sua ajuda, pois o
programa que ele escreveu, conforme código listado abaixo, não está
funcionando corretamente. Ajude o Pedrito a encontrar o erro. Na sequência
reescreva o programa corretamente.

#include <stdio.h>
int main(){
    int a = 100, b = 200, iguais;

    iguais = a = b;

    printf("%d\n", iguais);

    return 0;
}



*/

#include <stdio.h>
int main(){
    int a = 100, b = 200, iguais;

    /* O erro de Pedrito foi utilizar operador de atribuição (=)
    em vez de relacional de verificar se 'a' e 'b' são iguais (==)
    */
    iguais = a == b;


    printf("%d\n", iguais);
    // Retorna 0
    return 0;
}
