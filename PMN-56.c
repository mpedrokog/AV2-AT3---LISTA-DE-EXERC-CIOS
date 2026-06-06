#include <stdio.h>

int main() {

    int opcao;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-56 - Fast Food Digital                     *");
    printf("\n**********************\n");

    printf("Digite uma opcao (1 a 4): ");
    scanf("%d", &opcao);

    switch(opcao) {

        case 1:
            printf("Combo Hamburguer + Batata + Refri - R$ 30,00");
            break;

        case 2:
            printf("Combo Pizza Brotinho + Refri - R$ 25,00");
            break;

        case 3:
            printf("Combo Salada + Suco Natural - R$ 22,00");
            break;

        case 4:
            printf("Combo Balde de Frango + Molho - R$ 35,00");
            break;

        default:
            printf("Opcao invalida! Escolha de 1 a 4.");
    }

    return 0;
}