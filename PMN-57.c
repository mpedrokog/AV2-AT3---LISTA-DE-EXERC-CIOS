#include <stdio.h>
#include <string.h>

int main() {

    char cor[20];

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-57 - Brinquedo Eletronico                  *");
    printf("\n**********************\n");

    printf("Digite a cor: ");
    scanf("%s", cor);

    if(strcmp(cor, "Verde") == 0)
        printf("Vamos brincar la fora!");
    else if(strcmp(cor, "Amarelo") == 0)
        printf("Estou ficando com soninho...");
    else if(strcmp(cor, "Vermelho") == 0)
        printf("Estou com fome, hora do lanche!");
    else
        printf("Cor desconhecida");

    return 0;
}