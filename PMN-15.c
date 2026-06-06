#include <stdio.h>


int main() {

    float altCam, largCam, compCam;
    float altCx, largCx, compCx;
    int qtdAlt, qtdLarg, qtdComp, total;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-15 - Caixas no Caminhao                    *");
    printf("\n**********************\n");

    printf("Altura do caminhao: ");
    scanf("%f", &altCam);

    printf("Largura do caminhao: ");
    scanf("%f", &largCam);

    printf("Comprimento do caminhao: ");
    scanf("%f", &compCam);

    printf("Altura da caixa: ");
    scanf("%f", &altCx);

    printf("Largura da caixa: ");
    scanf("%f", &largCx);

    printf("Comprimento da caixa: ");
    scanf("%f", &compCx);

    qtdAlt = altCam / altCx;
    qtdLarg = largCam / largCx;
    qtdComp = compCam / compCx;

    total = qtdAlt * qtdLarg * qtdComp;

    printf("Quantidade de caixas: %d", total);

    return 0;
}