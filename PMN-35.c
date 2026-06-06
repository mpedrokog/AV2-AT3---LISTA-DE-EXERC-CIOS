#include <stdio.h>

int main() {

    int n, i;
    long a = 0, b = 1, c;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-35 - Fibonacci                             *");
    printf("\n**********************\n");

    printf("Quantos termos deseja mostrar? ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("%ld ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}