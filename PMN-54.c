#include <stdio.h>

int main() {

    int numero;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-54 - Validar Numero                        *");
    printf("\n**********************\n");

    do {

        printf("Digite um numero entre 1 e 5: ");
        scanf("%d", &numero);

    } while(numero < 1 || numero > 5);

    printf("Numero valido!");

    return 0;
}