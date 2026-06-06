#include <stdio.h>

int main() {

    float numero;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-21 - Positivo ou Negativo                  *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%f", &numero);

    if(numero > 0)
        printf("Positivo");
    else if(numero < 0)
        printf("Negativo");
    else
        printf("Zero");

    return 0;
    
    }