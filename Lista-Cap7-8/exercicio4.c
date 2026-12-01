#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, passados = 0;

    printf("Dia e mes: ");
    scanf("%d %d", &dia, &mes);

    for (int i = 0; i < mes - 1; i++) {
        passados += dmes[i];
    }
    passados += dia;

    printf("Dias passados: %d\n", passados);
    printf("Dias restantes: %d\n", 365 - passados);

    return 0;
}
