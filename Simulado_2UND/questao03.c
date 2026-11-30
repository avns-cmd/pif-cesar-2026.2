#include <stdio.h>

int main() {
    int idade, dia;
    float valor = 40.0;

    printf("Idade: ");
    scanf("%d", &idade);
    printf("Dia da semana (1 = Domingo, ..., 7 = Sabado): ");
    scanf("%d", &dia);

    if (idade < 0 || dia < 1 || dia > 7) {
        printf("Dados invalidos.\n");
        return 1;
    }

    /* Uma unica condicao: o desconto nao acumula */
    if (idade < 12 || idade > 60 || dia == 4) {
        valor = valor / 2;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor);
    return 0;
}
