#include <stdio.h>

int main() {

    int numero = 1, soma = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-43 - Soma dos Pares                       *");
    printf("\n**********************\n");

    while(numero <= 100) {

        if(numero % 2 == 0)
            soma += numero;

        numero++;
    }

    printf("Soma dos pares = %d", soma);

    return 0;
}