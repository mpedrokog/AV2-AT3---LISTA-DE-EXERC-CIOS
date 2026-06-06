#include <stdio.h>

int main() {

    int numero;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-16 - Multiplo de 3 e/ou 5                  *");
    printf("\n**********************\n");

    printf("Digite o numero do pedido: ");
    scanf("%d", &numero);

    if(numero % 3 == 0 && numero % 5 == 0)
        printf("Ganhou refrigerante e sobremesa");
    else if(numero % 3 == 0)
        printf("Ganhou refrigerante");
    else if(numero % 5 == 0)
        printf("Ganhou sobremesa");
    else
        printf("Nao ganhou premio");

    return 0;
}