#include <stdio.h>

int main() {

    int numero, soma = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-52 - Soma ate Multiplo de 10               *");
    printf("\n**********************\n");

    do {

        printf("Digite um numero: ");
        scanf("%d", &numero);

        soma += numero;

    } while(numero % 10 != 0);

    printf("Soma total = %d", soma);

    return 0;
}