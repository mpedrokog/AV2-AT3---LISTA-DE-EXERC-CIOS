#include <stdio.h>

int main() {

    int numero, contador = 0, i = 1;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-42 - Quantidade de Impares                *");
    printf("\n**********************\n");

    while(i <= 10) {

        printf("Digite o %d numero: ", i);
        scanf("%d", &numero);

        if(numero % 2 != 0)
            contador++;

        i++;
    }

    printf("Quantidade de numeros impares: %d", contador);

    return 0;
}