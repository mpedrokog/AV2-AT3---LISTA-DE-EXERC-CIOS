#include <stdio.h>

int main() {

    int opcao;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-48 - Menu com Sair                        *");
    printf("\n**********************\n");

    do {

        printf("\n1 - Mensagem");
        printf("\n2 - Sair");
        printf("\nEscolha: ");
        scanf("%d", &opcao);

        if(opcao == 1)
            printf("Voce escolheu a mensagem!\n");

    } while(opcao != 2);

    return 0;
}