#include <stdio.h>

int somaDigitos(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n < 10) {
        return n;
    }
    return n % 10 + somaDigitos(n / 10);
}

/* Considera expoente maior ou igual a zero */
long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * potencia(base, exp - 1);
}

int main() {
    int n, base, exp;

    printf("Numero para somar os digitos: ");
    scanf("%d", &n);
    printf("Soma dos digitos: %d\n", somaDigitos(n));

    printf("Base e expoente: ");
    scanf("%d %d", &base, &exp);

    if (exp < 0) {
        printf("O expoente deve ser maior ou igual a zero.\n");
        return 1;
    }
    printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));

    return 0;
}
