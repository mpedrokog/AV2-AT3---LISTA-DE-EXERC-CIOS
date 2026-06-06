#include <stdio.h>

int main() {

    int numero;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-22 - Par ou Impar                          *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &numero);

    if(numero % 2 == 0)
        printf("Par");
    else
        printf("Impar");

    return 0;
}