/*
A série de Fibonacci é formada pela sequência: 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, ..
etc. Elabore um algoritmo que gere a série de Fibonacci até o vigésimo termo.
*/

#include <stdio.h>
int main(){
    // SEQUÊNCIA DE FIBONACCI
    int n_1 = 1, n_2 = 0, n = 0, contador;
    for (contador = 1; contador < 21; contador++){
        n = n_1 + n_2;
        n_2 = n_1;
        n_1 = n;
        printf("%i\n", n_2); // começa mostrando do mais antigo: 1, 1, 2, 3...
    }
    return 0;
}
