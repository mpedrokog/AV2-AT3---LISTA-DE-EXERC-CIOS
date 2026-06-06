#include <stdio.h>

int main() {

    int numero, i;
    long long fatorial = 1;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-30 - Fatorial                              *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &numero);

    for(i = 1; i <= numero; i++)
        fatorial *= i;

    printf("Fatorial = %lld", fatorial);

    return 0;
}