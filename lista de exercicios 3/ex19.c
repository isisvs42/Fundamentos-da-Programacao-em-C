/*
Em uma eleição presidencial existem quatro candidatos. Os votos são informados
através de código. Os dados utilizados para o escrutínio obedecem à seguinte
codificação:
○​ 1, 2, 3 e 4 = voto para os respectivos candidatos;
○​ 5 voto nulo;
○​ 6 voto em branco.

Elaborar um algoritmo que calcule e imprima:
●​ O total de votos para cada candidato;
●​ O total de votos nulos;
●​ O total de votos em branco;
●​ O percentual dos votos em branco e nulos sobre o total.
*/

#include <stdio.h>
int main(){
    int i, voto, tot1=0, tot2=0, tot3=0, tot4=0, tot5=0, tot6=0;
    float percentual_nulo, percentual_branco;
    for(i=0; i<10; i++){
        printf("1) Candidato Alberto;\n");
        printf("2) Candidato Bernardo;\n");
        printf("3) Candidato Cláudio;\n");
        printf("4) Candidato Denilo;\n");
        printf("5) Voto nulo;\n");
        printf("6) Voto em branco.\n");
        printf("Meu voto: ");
        scanf("%i", &voto);
        printf("\n\n");

        switch(voto){
            case 1:
                tot1++;
                break;
            case 2:
                tot2++;
                break;
            case 3:
                tot3++;
                break;
            case 4:
                tot4++;
                break;
            case 5:
                tot5++;
                break;
            case 6:
                tot6++;
                break;
            default:
                printf("Voto inválido. Não contabilizarei.\n");
        }
    }
    percentual_nulo = (float)tot5/i*100;
    percentual_branco = (float)tot6/i*100;
    printf("Total de votos em Alberto: %i.\n", tot1);
    printf("Total de votos em Bernardo: %i.\n", tot2);
    printf("Total de votos em Cláudio: %i.\n", tot3);
    printf("Total de votos em Denilo: %i;\n", tot4);
    printf("Total de votos nulos: %i;\n", tot5);
    printf("Total de votos em branco: %i;\n\n", tot6);
    printf("Percentual de votos nulos: %.2f%%;\n", percentual_nulo);   
    printf("Percentual de votos em branco: %.2f%%.\n", percentual_branco);
    
    return 0;
}
