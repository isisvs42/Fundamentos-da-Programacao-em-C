/*
Uma agência de publicidade quer prestar serviços somente para as maiores
companhias em números de funcionários, em cada uma das classificações:
grande (1), média (2), pequena (3) e microempresa (4). Para tal, consegue um
conjunto de dados com o código, o número de funcionários e o porte da empresa.
Construa um algoritmo que liste o código da empresa com maiores recursos
humanos dentro de sua categoria. Utilize como finalizador o código de empresa
igual a 0.
*/

#include <stdio.h>
int main(){
    int codigo=1, funcionarios, maior_grande=0, maior_pequena=0, maior_media=0, maior_microempresa=0,
        porte, func_grande=0, func_pequena=0, func_media=0, func_microempresa=0;
    while(1){
        printf("Digite o código da empresa: ");
        scanf("%i", &codigo);
        if(codigo==0)
            break;
        getchar();
        printf("Digite o número de funcionários: ");
        scanf("%i", &funcionarios);
        getchar();
        printf("Digite o porte da empresa (1=grande, 2=média, 3=pequena, 4=micro): ");
        scanf("%i", &porte);
        getchar();

        switch (porte){
            case 1:
                if(funcionarios>func_grande){
                    func_grande=funcionarios;
                    maior_grande=codigo;
                }
                break;
            case 2:
                if(funcionarios>func_media){
                    func_media=funcionarios;
                    maior_media=codigo;
                }
                break;
            case 3:
                if(funcionarios>func_pequena){
                    func_pequena=funcionarios;
                    maior_pequena=codigo;
                }
                break;
            case 4:
                if(funcionarios>func_microempresa){
                    func_microempresa=funcionarios;
                    maior_microempresa=codigo;
                }
                break;         
            default:
                printf("Isso não é uma opção.\n");
        }
        printf("\n");
    }
    printf("Maior empresa grande: %i.\n", maior_grande);
    printf("Maior empresa média: %i.\n", maior_media);
    printf("Maior empresa pequena: %i.\n", maior_pequena);
    printf("Maior microempresa: %i.\n", maior_microempresa);
    return 0;
}
