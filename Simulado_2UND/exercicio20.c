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

    scanf("%d %d", &ini.hora, &ini.minuto);
    scanf("%d %d", &fim.hora, &fim.minuto);

    int total = duracao(ini, fim);

    printf("%d minutos\n", total);
    printf("%dh%02dmin\n", total / 60, total % 60);

    return 0;
}
