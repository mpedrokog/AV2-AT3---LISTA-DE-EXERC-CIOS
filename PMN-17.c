#include <stdio.h>

int main() {

    int altura;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-17 - Sensor do Parque                      *");
    printf("\n**********************\n");

    printf("Digite a altura em cm: ");
    scanf("%d", &altura);

    if(altura >= 140)
        printf("Liberado");
    else
        printf("Barrado");

    return 0;
}