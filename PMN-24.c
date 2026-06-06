#include <stdio.h>

int main() {

    int idade;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-24 - Pode Votar                            *");
    printf("\n**********************\n");

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if(idade >= 16)
        printf("Pode votar");
    else
        printf("Nao pode votar");

    return 0;
}