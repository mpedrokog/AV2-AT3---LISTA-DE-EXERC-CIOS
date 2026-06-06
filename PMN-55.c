#include <stdio.h>

int main() {

    int numero, maior = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-55 - Mostrar Maior Numero                  *");
    printf("\n**********************\n");

    do {

        printf("Digite um numero (negativo para sair): ");
        scanf("%d", &numero);

        if(numero > maior)
            maior = numero;

    } while(numero >= 0);

    printf("Maior numero informado: %d", maior);

    return 0;
}