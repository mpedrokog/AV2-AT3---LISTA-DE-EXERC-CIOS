#include <stdio.h>

int main() {

    int senha;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-38 - Senha Correta                         *");
    printf("\n**********************\n");

    printf("Digite a senha: ");
    scanf("%d", &senha);

    while(senha != 1234) {
        printf("Senha incorreta. Digite novamente: ");
        scanf("%d", &senha);
    }

    printf("Acesso liberado!");

    return 0;
}