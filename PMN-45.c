#include <stdio.h>

int main() {

    int opcao = 0;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-45 - Menu Ate Sair                        *");
    printf("\n**********************\n");

    while(opcao != 3) {

        printf("\n1 - Opcao A");
        printf("\n2 - Opcao B");
        printf("\n3 - Sair");
        printf("\nEscolha: ");
        scanf("%d", &opcao);

        if(opcao == 1)
            printf("Opcao A selecionada\n");
        else if(opcao == 2)
            printf("Opcao B selecionada\n");
    }

    printf("Programa encerrado.");

    return 0;
    }