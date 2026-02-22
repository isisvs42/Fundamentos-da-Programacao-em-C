/*
Escreva um algoritmo para ler um conjunto 20 dados de uma turma de alunos
contendo, cada um, a altura e o sexo de uma pessoa, calcule e imprima:
○​ A maior e a menor altura da turma.
○​ A média de altura das mulheres.
○​ A média de altura da turma.
*/

#include <stdio.h>
int main(){
    char sexo;
    float altura, maior=0, menor=999, media=0, media_mulheres=0;
    int contador, cont_mulheres=0;
    for(contador=0; contador<20; contador++){
        printf("Digite o sexo e a altura da %2iª pessoa: ", contador+1);
        scanf("%c %f", &sexo, &altura);
        getchar();
        media+=altura; //somatório das alturas

        if (sexo == 'f' || sexo == 'F'){
            cont_mulheres++; 
            media_mulheres+=altura; //somatório das alturas das mulheres
        }
         if (contador == 0) {
            maior = menor = altura;
        } else {
            if (altura > maior)
                maior = altura;
            if (altura < menor)
                menor = altura;
        }
    }
    media /= 20;
    if (cont_mulheres>=1)
        media_mulheres /= cont_mulheres;

    printf("\n-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
    printf("Maior altura da turma: %.2f.\n", maior);
    printf("Menor altura da turma: %.2f.\n", menor);
    printf("Média de altura das mulheres: %.2f.\n", media_mulheres);
    printf("Média de altura da turma: %.2f.\n", media);
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\n");;
    return 0;
}
