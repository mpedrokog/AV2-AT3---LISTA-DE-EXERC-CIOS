#include <stdio.h>

int main() {

    int numero;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-39 - Numero Positivo                       *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &numero);

    while(numero <= 0) {
        printf("Numero invalido. Digite novamente: ");
        scanf("%d", &numero);
    }

    printf("Numero valido!");

    return 0;
}