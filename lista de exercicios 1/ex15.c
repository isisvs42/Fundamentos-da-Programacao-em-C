/*
Considere o programa listado abaixo. Analise explique o valor calculado para a
variável resultado.
*/

#include <stdio.h>
int main(){
    const float pi = 3.1415;
    float v1 = 9.4245;
    int a = 3, resultado = 0;

    resultado = (pi * a) == v1;

    printf("%d\n", resultado);

    return 0;
}
/*
O valor de resultado será lógico e, teoricamente, deveria ser igual a 1, 
isto é, verdadeiro, pois resultado está recebendo o valor da operação relacional
que verifica se a multiplicação entre 'pi' e 'a' é igual a 'v1'. Contudo, em C,
os números de ponto flutuante são armazenadas de forma aproximada em binário.
Números decimais em float são inexatos, então o resultado será 0.
*/
