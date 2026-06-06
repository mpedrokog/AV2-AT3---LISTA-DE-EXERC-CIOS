#include <stdio.h>

int main() {

    int numero, soma = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-37 - Soma ate Zero                         *");
    printf("\n**********************\n");

    do {
        printf("Digite um numero (0 para sair): ");
        scanf("%d", &numero);

        soma += numero;

    } while(numero != 0);

    printf("Soma total = %d", soma);

    return 0;
}