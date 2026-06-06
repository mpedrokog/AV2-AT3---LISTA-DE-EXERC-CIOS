#include <stdio.h>

int main() {

    int numero, contador = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-44 - Contar Digitos                       *");
    printf("\n**********************\n");

    printf("Digite um numero positivo: ");
    scanf("%d", &numero);

    while(numero > 0) {
        contador++;
        numero /= 10;
    }

    printf("Quantidade de digitos: %d", contador);

    return 0;
}