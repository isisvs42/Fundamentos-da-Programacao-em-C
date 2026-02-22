/*
Anacleto tem 1,50m e cresce 2 centímetros por ano, enquanto Felisberto tem
1,10m e cresce 3 centímetros por ano. Construa um algoritmo que calcule
iterativamente e imprima quantos anos serão necessários para que Felisberto
seja maior que Anacleto.
*/

#include <stdio.h>

int main(){
    float anacleto=1.5, felisberto=1.1;
    int anos=0;
    while (felisberto < anacleto){
        anacleto+=0.02;
        felisberto+=0.03;
        anos++;
    }
    printf("Serão necessários %i anos.\n", anos);
    return 0;
}
