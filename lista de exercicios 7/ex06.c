/*
Escreva um programa em C que tenha uma rotina (função) que receba como parâmetro três ponteiros e
então compare-os. Se os ponteiros foram iguais, ou seja, apontarem para a mesma posição de
memória a função deverá retornar TRUE, caso contrário deverá retornar FALSE. Utilize a primitiva de
pré-processamento #define para definir os itens TRUE e FALSE ou crie novos tipos a partir do comando
typedef.
*/
#include <stdio.h>
#define TRUE 1
#define FALSE 0

int comparar_tres_ponteiros(void *ptr1, void *ptr2, void *ptr3);

int main(){
    int a = 42, b = -1, eh_igual,
        *ponteiro_a_1 = &a, *ponteiro_a_2 = &b, *ponteiro_a_3 = &a;

    eh_igual = comparar_tres_ponteiros(ponteiro_a_1, ponteiro_a_2, ponteiro_a_3);
    if(eh_igual)
        printf("Os ponteiros apontam para o mesmo endereço\n");
    else
        printf("Os ponteiros NÃO apontam para o mesmo endereço\n");
    return 0;
}

int comparar_tres_ponteiros(void *ptr1, void *ptr2, void *ptr3){
    if(ptr1 == ptr2 && ptr2 == ptr1)
        return TRUE;
    else 
        return FALSE;
}
