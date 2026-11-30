#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}

int main() {
    Horario ini, fim;
    int total;

    printf("Inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);
    printf("Fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    if (ini.hora < 0 || ini.hora > 23 || ini.minuto < 0 || ini.minuto > 59 ||
        fim.hora < 0 || fim.hora > 23 || fim.minuto < 0 || fim.minuto > 59) {
        printf("Horario invalido.\n");
        return 1;
    }

    total = duracao(ini, fim);

    if (total < 0) {
        printf("O fim deve ser depois do inicio.\n");
        return 1;
    }

    printf("Duracao: %d minutos\n", total);
    printf("%dh%02dmin\n", total / 60, total % 60);

    return 0;
}
