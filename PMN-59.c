#include <stdio.h>

int main() {

    char direcao;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-59 - Assistente de Direcao                 *");
    printf("\n**********************\n");

    printf("Digite uma letra (N, S, L ou O): ");
    scanf(" %c", &direcao);

    switch(direcao) {

        case 'N':
            printf("Seguir para o Norte.");
            break;

        case 'S':
            printf("Seguir para o Sul.");
            break;

        case 'L':
            printf("Virar a Leste (Direita).");
            break;

        case 'O':
            printf("Virar a Oeste (Esquerda).");
            break;

        default:
            printf("Comando invalido! Pare o robo.");
    }

    return 0;
}