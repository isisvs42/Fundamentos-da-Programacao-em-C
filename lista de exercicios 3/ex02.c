/*
Considere a seguinte sequência: H = 1 + 1/2 + 1/3 + 1/4 + .. + 1/n. Faça um
algoritmo para calcular o valor de H. O valor de n deverá ser informado pelo
usuário.
*/

#include <stdio.h>
int main(){
    int n, contador;
    float h = 0.0;
    printf("Informe o número: ");
    scanf("%i", &n);
    for (contador = 1; contador <= n; contador++){
        h += (1.0/contador); // 1.0 é uma constante flutuante, então a divisão também será flutuante;
    }
    printf("A soma vale: %f.\n", h);
    return 0;
}
