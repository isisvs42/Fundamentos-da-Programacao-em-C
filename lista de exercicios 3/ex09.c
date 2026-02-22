/*
Um cinema possui capacidade de 100 lugares e está sempre com ocupação total.
Certo dia, cada espectador respondeu a um questionário, no qual constava:
○​ Sua idade
○​ Sua opinião em relação ao filme, segundo as seguintes notas:
    A​ - Ótimo
    B​ - Bom
    C​ - Regular
    D​ - Ruim
    E​ - Péssimo
Elabore um algoritmo que, lendo esses dados, calcule e imprima:
○​ A quantidade de respostas ótimo;
○​ A diferença percentual entre respostas Bom e Regular;
○​ A média de idade das pessoas que responderam Ruim;
○​ A percentagem de respostas Péssimo e a maior idade que utilizou
essa opção;
○​ A diferença de idade entre a maior idade que respondeu Ótimo e a
maior idade que respondeu Ruim.
*/

#include <stdio.h>
int main(){
    int pessoas, idade, cont_otimo=0, cont_bom=0, maior_pessimo=0,
        cont_regular=0, cont_ruim=0, cont_pessimo=0, maior_otimo=0,
        maior_ruim=0;
    float percentual_bom, percentual_regular, percentual_pessimo, media_ruim=0;
    char opiniao;
    for(pessoas=0; pessoas<100; pessoas++){
        printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
        printf("Qual a sua idade? ");
        scanf("%i", &idade);
        getchar();

        printf("\nQual a sua opinião em relação ao filme?\n");
        printf("A) Ótimo;\n");
        printf("B) Bom;\n");
        printf("C) Regular;\n");
        printf("D) Ruim;\n");
        printf("E) Péssimo.\n");
        printf("Minha opinião: ");
        scanf("%c", &opiniao);
        getchar();
        printf("\n");

        switch(opiniao){
            case 'a':
            case 'A':
                if(idade > maior_otimo)
                    maior_otimo = idade;
                cont_otimo++;
                break;
            
            case 'b':
            case 'B':
                cont_bom++;
                break;

            case 'c':
            case 'C':
                cont_regular++;
                break;

            case 'd':
            case 'D':
                media_ruim+=idade;
                cont_ruim++;
                if (idade > maior_ruim)
                    maior_ruim = idade;
                break;

            case 'e':
            case 'E':
                cont_pessimo++;
                if(idade >= maior_pessimo)
                    maior_pessimo = idade;
                break;
        }
    }
    percentual_bom = (float) cont_bom/pessoas;
    percentual_regular = (float) cont_regular/pessoas;
    percentual_pessimo = (float) cont_pessimo/pessoas;
    if(cont_ruim>0)
        media_ruim /= cont_ruim;

    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
    printf("Número de respostas \"Ótimo\": %i.\n\n", cont_otimo);
    printf("Diferença percentual entre as respostas \"Bom\" e \"Regular\": %.2f%%.\n\n", (percentual_bom - percentual_regular)*100);
    printf("Média de idade das pessoas que responderam \"Ruim\": %.2f.\n\n", media_ruim);
    printf("Percentual de respostas \"Péssimo\": %.2f%%\n\n", percentual_pessimo*100);
    printf("Maior idade de quem escolheu \"Péssimo\": %i.\n\n", maior_pessimo);
    printf("Diferença de idade entre a maior idade que respondeu \"Ótimo\"\ne a maior idade que respondeu \"Ruim\": %i.\n", maior_otimo - maior_ruim);
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
    return 0;
}
