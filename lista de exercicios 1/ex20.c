/*
Escreva um programa para comparar duas variáveis do tipo caractere. Se os
valores contidos nestas variáveis forem iguais o programa deverá mostrar o
resultado numérico 1, caso contrário, deverá mostrar o valor numérico 0.
*/

#include <stdio.h>
int main(){
    char a1 = 'a', b = 'b', a2 = 'a';
    int igual, diferente;
    igual = a1 == a2;
    diferente = a1 == b;
    printf("Comparando a1 e a2: %i;\n", igual);
    printf("Comparando a1 e b: %i.\n", diferente);
    return 0;
}
