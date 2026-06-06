#include <stdio.h>

int main() {

    int i, soma = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-28 - Soma de 1 a 100                       *");
    printf("\n**********************\n");

    for(i = 1; i <= 100; i++)
        soma += i;

    printf("Soma = %d", soma);

    return 0;
}