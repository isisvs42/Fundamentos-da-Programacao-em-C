/*
Construa um algoritmo que receba um número e verifique se ele é um número
triangular. (Um número é triangular quando é resultado do produto de três
números consecutivos. Exemplo: 24 = 2 x 3 x 4)
*/

#include <stdio.h>
int main(){
    int n, f1, f2, f3;
    printf("Digite um número: ");
    scanf("%i", &n);
    for(f1=1, f2=2, f3=3; f1<=n, f2<=n, f3<=n; f1++, f2++, f3++){
        if(f1*f2*f3==n)
            break;
    }
    
    if(f1*f2*f3 == n)
        printf("É um número triangular: %i x %i x %i = %i.\n", f1, f2, f3, n);
    else
        printf("Não é um número triangular :(\n");

    return 0;
    
}
