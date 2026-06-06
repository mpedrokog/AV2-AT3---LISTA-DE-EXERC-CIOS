#include <stdio.h>

int main() {

    float media;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-25 - Notas e Aprovacao                     *");
    printf("\n**********************\n");

    printf("Digite a media final: ");
    scanf("%f", &media);

    if(media >= 7)
        printf("Aprovado");
    else if(media >= 5)
        printf("Recuperacao");
    else
        printf("Reprovado");

    return 0;
}