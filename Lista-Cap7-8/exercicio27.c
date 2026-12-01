#include <stdio.h>

typedef enum { INTEIRO = 1, REAL, CARACTERE } Tipo;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro regs[3];
    int t;

    for (int i = 0; i < 3; i++) {
        printf("Registro %d tipo (1-INTEIRO 2-REAL 3-CARACTERE): ", i + 1);
        scanf("%d", &t);
        regs[i].tipo = (Tipo)t;

        if (regs[i].tipo == INTEIRO) {
            printf("Valor inteiro: ");
            scanf("%d", &regs[i].valor.i);
        } else if (regs[i].tipo == REAL) {
            printf("Valor real: ");
            scanf("%f", &regs[i].valor.f);
        } else {
            printf("Caractere: ");
            scanf(" %c", &regs[i].valor.c);
        }
    }

    for (int i = 0; i < 3; i++) {
        if (regs[i].tipo == INTEIRO) {
            printf("Registro %d: %d\n", i + 1, regs[i].valor.i);
        } else if (regs[i].tipo == REAL) {
            printf("Registro %d: %.2f\n", i + 1, regs[i].valor.f);
        } else {
            printf("Registro %d: %c\n", i + 1, regs[i].valor.c);
        }
    }

    // Na union todos os campos compartilham a mesma memoria, entao o tamanho equivale ao maior campo (int ou float = 4 bytes)
    printf("sizeof(Valor): %d bytes\n", (int)sizeof(Valor));

    return 0;
}
