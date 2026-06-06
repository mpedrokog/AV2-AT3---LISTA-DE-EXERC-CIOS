#include <stdio.h>

int main() {

    int dia;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-60 - Validador de Dias Uteis               *");
    printf("\n**********************\n");

    printf("Digite um numero de 1 a 7: ");
    scanf("%d", &dia);

    switch(dia) {

        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            printf("Dia Util. Acesso liberado para o trabalho.");
            break;

        case 1:
        case 7:
            printf("Fim de Semana. Predio fechado.");
            break;

        default:
            printf("Numero de dia invalido.");
    }

    return 0;
}