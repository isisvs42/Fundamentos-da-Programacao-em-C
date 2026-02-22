#include <stdio.h>
#include <stdlib.h>

int main(){
    int vetor_a[10] = {1, 7, 9, 10, 34, 25, 100, 89, 99, 4};
    float vetor_b[10] = {3.14, 5.67, 9.98, 100.25, 34.23, 1.75, 3.04, 12.34, 6.75, 10.11};
    float *vetor_c = NULL;

    // primeiro, copiamos o vetor a
    for(int i = 0; i < 10; i++){
        if(!vetor_c){
            vetor_c = calloc(1, sizeof(float));
            *vetor_c = *(vetor_a+i);
        } else {
            vetor_c = realloc(vetor_c, sizeof(float)*(i+1));
            *(vetor_c+i) = *(vetor_a+i);
        }
    }

    // agora, o vetor b
    for(int i = 10; i < 20; i++){
        vetor_c = realloc(vetor_c, sizeof(float)*(i+1));
        *(vetor_c+i) = *(vetor_b+(i-10));
    }

    printf("Vetor C: ");
    for(int i = 0; i < 20; i++){
        //printf("%i\n", i);
        printf("%.2f ", *(vetor_c+i));
    }
    printf("\n");

}
