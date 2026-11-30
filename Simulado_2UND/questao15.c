#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome[30];
    int i, posicao = 0;

    for (i = 0; i < 5; i++) {
        printf("Nome do convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }

    printf("Nome a procurar: ");
    scanf(" %29[^\n]", nome);

    for (i = 0; i < 5; i++) {
        if (strcmp(nome, convidados[i]) == 0) {
            posicao = i + 1;
            break;
        }
    }

    if (posicao > 0) {
        printf("%s esta na lista, na posicao %d.\n", nome, posicao);
    } else {
        printf("%s nao esta na lista.\n", nome);
    }

    return 0;
}
