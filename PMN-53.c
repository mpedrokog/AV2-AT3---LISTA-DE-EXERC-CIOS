#include <stdio.h>

int main() {

    char sair;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-53 - Confirmar Saida                       *");
    printf("\n**********************\n");

    do {

        printf("\nExecutando operacao...");
        printf("\nDeseja sair? (s/n): ");
        scanf(" %c", &sair);

    } while(sair != 's' && sair != 'S');

    printf("Programa encerrado.");

    return 0;
}