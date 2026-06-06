#include <stdio.h>
#include <string.h>

int main() {

    char usuario[20];
    char senha[20];

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-18 - Login Simples                         *");
    printf("\n**********************\n");

    printf("Usuario: ");
    scanf("%s", usuario);

    printf("Senha: ");
    scanf("%s", senha);

    if(strcmp(usuario, "admin") == 0 && strcmp(senha, "1234") == 0)
        printf("Acesso permitido");
    else
        printf("Acesso negado");

    return 0;
}