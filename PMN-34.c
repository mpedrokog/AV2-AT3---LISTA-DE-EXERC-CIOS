#include <stdio.h>

int main() {

    int numero, i, divisores = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-34 - Numero Primo                          *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &numero);

    for(i = 1; i <= numero; i++) {
        if(numero % i == 0)
            divisores++;
    }

    if(divisores == 2)
        printf("Numero primo");
    else
        printf("Numero nao primo");

    return 0;
    }