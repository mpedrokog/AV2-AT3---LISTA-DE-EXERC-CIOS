#include <stdio.h>

int main() {

    int senha;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-49 - Senha Ate Acertar                    *");
    printf("\n**********************\n");

    do {
        printf("Digite a senha: ");
        scanf("%d", &senha);
    } while(senha != 1111);

    printf("Acesso liberado!");

    return 0;
}