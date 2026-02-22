/*
Em um edifício, com 50 moradores, há três elevadores denominados A, B e C.
Para otimizar o sistema de controle dos elevadores foi realizado um levantamento
no qual cada usuário respondia:

    ○ O elevador que utilizava com mais frequência;
    ○ O período que utilizava o elevador, entre: - “M” = matutino; - “V” =
    vespertino; - “N” = noturno.

Construa um algoritmo que calcule e imprima:

    ○ qual é o elevador mais frequentado e em que período se concentra o
    maior fluxo;
    ○ qual o período mais usado de todos;
    ○ qual a diferença percentual entre o período mais utilizado e o período
    menos utilizado;
    ○ qual a percentagem sobre o total de serviços prestados do elevador de
    média utilização.
*/

#include <stdio.h>

int main(){
    char elevador, periodo, el_mais_freq, per_mais_usado, per_menos_usado, el_medio, maior_fluxo;
    int i, ma=0, va=0, na=0, mb=0, vb=0, nb=0, n_per_mais_usado, n_per_menos_usado, mc=0, vc=0,
        nc=0, manha=0, tarde=0, noite=0, cont_a=0, cont_b=0, cont_c=0, tota=0, totb=0, totc=0,
        tot_medio=0, tot_servicos=0;
    for(i=0; i<50;i++){
        printf("Qual elevador você usa? (a/b/c): ");
        scanf("%c", &elevador);
        getchar();
        printf("Em qual turno você o mais utiliza? (m/v/n): ");
        scanf("%c", &periodo);

        switch(elevador){
            case 'a':
            case 'A':
                cont_a++;
                switch(periodo){
                    case 'm':
                    case 'M':
                        manha++;
                        ma++;
                        break;
                    case 'v':
                    case 'V':
                        tarde++;
                        va++;
                        break;
                    case 'n':
                    case 'N':
                        noite++;
                        na++;
                        break;
                    default:
                        printf("Não existe esse turno.\n");

                }
                break;
            case 'b':
            case 'B':
                cont_b++;
                switch(periodo){
                    case 'm':
                    case 'M':
                        manha++;
                        mb++;
                        break;
                    case 'v':
                    case 'V':
                        tarde++;
                        vb++;
                        break;
                    case 'n':
                    case 'N':
                        noite++;
                        nb++;
                        break;
                    default:
                        printf("Não existe esse turno.\n");
                }
                break;
            case 'c':
            case 'C':
                cont_c++;
                switch(periodo){
                    case 'm':
                    case 'M':
                        manha++;
                        mc++;
                        break;
                    case 'v':
                    case 'V':
                        tarde++;
                        vc++;
                        break;
                    case 'n':
                    case 'N':
                        noite++;
                        nc++;
                        break;
                    default:
                        printf("Não existe esse turno.\n");
                }
                break;
            default:
                printf("Não existe esse elevador.\n");
            
        }
    }

    //serviços prestados para cada elevador:
    tota=ma+va+na;
    totb=mb+vb+nb;
    totc=mc+vc+nc;
    tot_servicos=manha+tarde+noite;

    if((tota >= totb && totb <= totc) || (totc >= totb && totb <= tota)){
        el_medio = 'B';
        tot_medio = totb;
    } else if((totb >= tota && tota <= totc) || (totc >= tota && tota <= totb)){
        el_medio = 'A';
        tot_medio = tota;
    } else {
        el_medio = 'C';
        tot_medio = totc;
    }

    float percentual_medio = ((float)tot_medio / tot_servicos) * 100;
    printf("Porcentagem sobre o total de serviços prestados do elevador de média utilização: %.2f%%.\n", percentual_medio);


    if(cont_a >= cont_b && cont_a >= cont_c)
    el_mais_freq = 'A';
    else if(cont_b >= cont_a && cont_b >= cont_c)
        el_mais_freq = 'B';
    else
        el_mais_freq = 'C';

    switch(el_mais_freq){
        case 'A':
            if(ma >= va && ma >= na)
                maior_fluxo = 'M';
            else if(va >= ma && va >= na)
                maior_fluxo = 'V';
            else
                maior_fluxo = 'N';
            break;
        case 'B':
            if(mb >= vb && mb >= nb)
                maior_fluxo = 'M';
            else if(vb >= mb && vb >= nb)
                maior_fluxo = 'V';
            else
                maior_fluxo = 'N';
            break;
        case 'C':
            if(mc >= vc && mc >= nc)
                maior_fluxo = 'M';
            else if(vc >= mc && vc >= nc)
                maior_fluxo = 'V';
            else
                maior_fluxo = 'N';
            break;         
    }

    printf("Elevador mais frequentado: %c.\n", el_mais_freq);
    printf("Turno de maior fluxo do elevador: %c.\n", maior_fluxo);


    if(tarde >= manha && tarde >= noite){
        per_mais_usado = 'V';
        n_per_mais_usado = tarde;
    } else if(noite >= manha && noite >= tarde){
        per_mais_usado = 'N';
        n_per_mais_usado = noite;
    } else {
        per_mais_usado = 'M';
        n_per_mais_usado = manha;
    }
    printf("Período mais usado de todos: %c.\n", per_mais_usado);

    if(tarde <= manha && tarde <= noite){
        per_menos_usado = 'V';
        n_per_menos_usado = tarde;
    } else if(noite <= manha && noite <= tarde){
        per_menos_usado = 'N';
        n_per_menos_usado = noite;
    } else {
        per_menos_usado = 'M';
        n_per_menos_usado = manha;
    }
    float dif_percentual = ((float)(n_per_mais_usado - n_per_menos_usado) / tot_servicos) * 100;
    printf("Diferença percentual entre os períodos mais e menos utilizado: %.2f%%", dif_percentual);
    
    return 0;
}
