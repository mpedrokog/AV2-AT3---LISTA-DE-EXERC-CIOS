#include <stdio.h>

int main() {

    int numero, i;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-27 - Tabuada                               *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &numero);

    for(i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", numero, i, numero * i);

    return 0;
}