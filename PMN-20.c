#include <stdio.h>

int main() {

    int ano;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-20 - Ano Bissexto                          *");
    printf("\n**********************\n");

    printf("Digite o ano: ");
    scanf("%d", &ano);

    if((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))
        printf("Ano bissexto");
    else
        printf("Ano nao bissexto");

    return 0;
}