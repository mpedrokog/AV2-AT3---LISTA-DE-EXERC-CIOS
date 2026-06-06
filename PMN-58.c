#include <stdio.h>

int main() {

    float n1, n2;
    char op;

    printf("\n**********************");
    printf("\n* Aluno: PEDRO MIGUEL NUNES - RA 0028231                  *");
    printf("\n* Programa PMN-58 - Calculadora                           *");
    printf("\n**********************\n");

    printf("Digite dois numeros: ");
    scanf("%f %f", &n1, &n2);

    printf("Digite a operacao (+,-,*,/): ");
    scanf(" %c", &op);

    switch(op) {

        case '+':
            printf("Resultado = %.2f", n1 + n2);
            break;

        case '-':
            printf("Resultado = %.2f", n1 - n2);
            break;

        case '*':
            printf("Resultado = %.2f", n1 * n2);
            break;

        case '/':
            if(n2 != 0)
                printf("Resultado = %.2f", n1 / n2);
            else
                printf("Divisao por zero nao permitida");
            break;

        default:
            printf("Operacao matematica nao reconhecida");
    }

    return 0;
}