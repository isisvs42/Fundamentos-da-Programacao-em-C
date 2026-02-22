/*
Elabore um algoritmo para classificar 3 países de acordo com o número de
medalhas conquistadas na olimpíada. Para cada país é informado um código,
que identifica o país, a quantidade de medalhas de ouro, a quantidade de
medalhas de prata e a quantidade de medalhas de bronze. Considere que cada
medalha de ouro tem peso 3, cada prata tem peso 2 e cada bronze tem peso 1.
*/

#include <stdio.h>

int main() {
    char pais[3], temp_pais;
    int ouro[3], prata[3], bronze[3], pontos[3], temp;
    int pontos[3];
    int i, j, t;

    for(i = 0; i < 3; i++) {
        printf("Digite a inicial do país: ");
        scanf(" %c", &pais[i]);

        printf("Ouro: ");
        scanf("%d", &ouro[i]);

        printf("Prata: ");
        scanf("%d", &prata[i]);

        printf("Bronze: ");
        scanf("%d", &bronze[i]);

        pontos[i] = ouro[i]*3 + prata[i]*2 + bronze[i];
        printf("\n");
    }

    // ordenação por pontos (maior para menor)
    for(i = 0; i < 2; i++) {
        for(j = i + 1; j < 3; j++) {
            if(pontos[j] > pontos[i]) {
                // troca pontos
                temp = pontos[i];
                pontos[i] = pontos[j];
                pontos[j] = temp;

                // troca país
                temp_pais = pais[i];
                pais[i] = pais[j];
                pais[j] = temp_pais;

                // troca medalhas
                t = ouro[i];
                ouro[i] = ouro[j];
                ouro[j] = t;

                t = prata[i];
                prata[i] = prata[j];
                prata[j] = t;

                t = bronze[i];
                bronze[i] = bronze[j];
                bronze[j] = t;
            }
        }
    }

    for(i = 0; i < 3; i++) {
        printf("%dº lugar: País %c\n", i+1, pais[i]);
        printf("Ouro: %d\n", ouro[i]);
        printf("Prata: %d\n", prata[i]);
        printf("Bronze: %d\n\n", bronze[i]);
    }

    return 0;
}
