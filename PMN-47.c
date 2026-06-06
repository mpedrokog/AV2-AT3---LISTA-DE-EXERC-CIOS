#include <stdio.h>

int main() {

    int numero, i = 1;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-47 - Tabuada com Do While                 *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &numero);

    do {
        printf("%d x %d = %d\n", numero, i, numero * i);
        i++;
    } while(i <= 10);

    return 0;
}