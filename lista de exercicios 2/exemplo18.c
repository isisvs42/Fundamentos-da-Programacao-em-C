#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
    srand(time(NULL));
    int valor_aleatorio = rand() % 100; // gera de 1 a 99
    printf("Valor aleatório gerado: %i.\n", valor_aleatorio);
    return 0;
}
