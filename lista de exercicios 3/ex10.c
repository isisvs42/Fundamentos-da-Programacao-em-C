/*
​Faça um algoritmo que leia dez conjuntos de dois valores, o primeiro
representando a matrícula do aluno e o segundo representando a sua altura em
centímetros. Encontre o aluno mais alto e o mais baixo. Mostre a matrícula do
aluno mais alto e a matrícula do aluno mais baixo junto com suas alturas.
*/

#include <stdio.h>
int main(){
    int matricula, matricula_maior, matricula_menor, altura,
        contador, maior, menor;
    for(contador=0; contador<10; contador++){
        printf("Digite a matrícula do aluno e a altura em cm: ");
        scanf("%i %i", &matricula, &altura);
        if (contador == 0){
            maior = altura;
            menor = altura;
        }
        if(altura >= maior){
            maior = altura;
            matricula_maior = matricula;
        }
        if(altura <= menor){
            menor = altura;
            matricula_menor = matricula;
        }
    }
    printf("Aluno mais alto: matrícula = %i e altura = %i cm.\n", matricula_maior, maior);
    printf("Aluno mais baixo: matrícula = %i e altura = %i cm.\n", matricula_menor, menor);
    return 0;
}
