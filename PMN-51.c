#include <stdio.h>

int main() {

    int i = 10;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-51 - Contagem Regressiva                   *");
    printf("\n**********************\n");

    do {
        printf("%d\n", i);
        i--;
    } while(i >= 1);

    return 0;
}