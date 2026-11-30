#include <stdio.h>

/* gets() foi pedido no enunciado. Ela nao limita o tamanho da entrada
   e saiu do padrao C11, por isso compile com -std=c99. */

int main() {
    char msg[200];
    int k, i;

    printf("Mensagem (letras maiusculas): ");
    gets(msg);
    printf("Deslocamento k: ");
    scanf("%d", &k);

    /* Mantem k entre 0 e 25, mesmo se for negativo ou grande */
    k = (k % 26 + 26) % 26;

    for (i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = (msg[i] - 'A' + k) % 26 + 'A';
        }
    }

    puts(msg);

    return 0;
}
