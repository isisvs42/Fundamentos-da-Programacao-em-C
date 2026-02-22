/*
​Escreva um programa para manipular quatro variáveis inteiras v1, v2, v3 e v4.
Atribua valores arbitrários para estas quatro variáveis. Na sequência compare se
v2 é maior ou igual a v1 ou v4 é menor ou igual a v3. Mostre o resultado para o
usuário.
*/

#include <stdio.h>
int main(){
    int v1 = 1, v2 = 2, v3 = 3, v4 = 4;
    int resultado;
    resultado = (v2 >= v1) || (v4 <= v3);
    printf("%d\n", resultado);
    return 0;
}
/*
O resultado mostrado será 1 (verdadeiro), pois:
v2 >= v1 --> 1 (verdade)
v4 <= v3 --> 0 (falso)
1 OU 0 --> 1
*/