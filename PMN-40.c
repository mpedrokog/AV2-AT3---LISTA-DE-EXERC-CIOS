#include <stdio.h>

int main() {

    int numero, i = 1;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-40 - Tabuada com While                     *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &numero);

    while(i <= 10) {
        printf("%d x %d = %d\n", numero, i, numero * i);
        i++;
    }

    return 0;
}