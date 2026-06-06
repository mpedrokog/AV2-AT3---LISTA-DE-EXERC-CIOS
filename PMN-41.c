#include <stdio.h>

int main() {

    int numero, i = 1, divisores = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-41 - Numero Primo com While               *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &numero);

    while(i <= numero) {
        if(numero % i == 0)
            divisores++;
        i++;
    }

    if(divisores == 2)
        printf("Numero primo");
    else
        printf("Numero nao primo");

    return 0;
}