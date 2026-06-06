#include <stdio.h>

int main() {

    int numero;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-50 - Numero Positivo                      *");
    printf("\n**********************\n");

    do {
        printf("Digite um numero positivo: ");
        scanf("%d", &numero);
    } while(numero <= 0);

    printf("Numero valido!");

    return 0;
}