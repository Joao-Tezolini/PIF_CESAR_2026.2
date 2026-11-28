#include <stdio.h>

int somaDigitos(int n) {
    if (n < 0) {
        return somaDigitos(-n);
    }
    if (n < 10) {
        return n;
    }
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * potencia(base, exp - 1);
}

int main() {
    int n, base, exp;
    scanf("%d", &n);
    scanf("%d %d", &base, &exp);

    printf("%d\n", somaDigitos(n));
    printf("%ld\n", potencia(base, exp));

    return 0;
}
