#include <stdio.h>

int main() {

    int i;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-32 - Quadrado dos Numeros                  *");
    printf("\n**********************\n");

    for(i = 1; i <= 10; i++)
        printf("%d² = %d\n", i, i * i);

    return 0;
}