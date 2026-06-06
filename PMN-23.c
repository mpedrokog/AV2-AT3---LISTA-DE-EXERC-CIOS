#include <stdio.h>

int main() {

    float n1, n2;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-23 - Maior de Dois Numeros                 *");
    printf("\n**********************\n");

    printf("Digite o primeiro numero: ");
    scanf("%f", &n1);

    printf("Digite o segundo numero: ");
    scanf("%f", &n2);

    if(n1 > n2)
        printf("Maior numero: %.2f", n1);
    else if(n2 > n1)
        printf("Maior numero: %.2f", n2);
    else
        printf("Numeros iguais");

    return 0;
}