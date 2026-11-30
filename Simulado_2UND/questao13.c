#include <stdio.h>

#define LOJAS 4
#define PRODUTOS 3

int main() {
    int vendas[LOJAS][PRODUTOS];
    int i, j, total, maior = 0, produtoMaior = 0;

    for (i = 0; i < LOJAS; i++) {
        for (j = 0; j < PRODUTOS; j++) {
            printf("Loja %d, produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (i = 0; i < LOJAS; i++) {
        total = 0;
        for (j = 0; j < PRODUTOS; j++) {
            total += vendas[i][j];
        }
        printf("Total da loja %d: %d\n", i + 1, total);
    }

    /* Soma por coluna; em caso de empate, fica o primeiro produto */
    for (j = 0; j < PRODUTOS; j++) {
        total = 0;
        for (i = 0; i < LOJAS; i++) {
            total += vendas[i][j];
        }
        if (total > maior) {
            maior = total;
            produtoMaior = j;
        }
    }

    printf("Produto mais vendido: %d (%d unidades)\n", produtoMaior + 1, maior);

    return 0;
}
