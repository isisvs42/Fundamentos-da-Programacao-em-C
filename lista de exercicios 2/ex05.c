/*
Elabore um algoritmo que tenha como entrada a quantidade de segundos de
um dia e apresente o resultado na forma de hh:mm:ss. Por exemplo, para
34247 segundos o algoritmo deverá imprimir 09:30:47. O algoritmo deverá
mostrar uma mensagem de erro caso a quantidade de segundos informada
seja maior que a quantidade de segundos as 24 horas de um dia.
*/

#include <stdio.h>
int main() {
    int segundos_dia, horas, minutos, segundos;
    printf("Digite uma quantidade de segundos do dia: ");
    scanf("%d", &segundos_dia);
    if (segundos_dia >= 24 * 60 * 60) {
        printf("Essa quantidade de segundos ultrapassa os 86400 segundos do dia.\n");
    } else {
        horas = segundos_dia / 3600;            // 1 hora = 3600 segundos
        minutos = (segundos_dia % 3600) / 60;  // resto da divisão anterior
        segundos = (segundos_dia % 3600)%60;          // resto final são os segundos
        printf("%i segundos equivale a %02d:%02d:%02d horas\n", segundos_dia, horas, minutos, segundos);
    }

    return 0;
}
