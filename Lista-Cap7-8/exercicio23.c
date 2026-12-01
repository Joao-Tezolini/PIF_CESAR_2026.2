#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Veiculo v) {
    int ini = v.entrada.hora * 60 + v.entrada.minuto;
    int fim = v.saida.hora * 60 + v.saida.minuto;
    return fim - ini;
}

int main() {
    Veiculo v;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Entrada (h m): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (h m): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    int minutos = tempoPermanencia(v);
    int horasCobradas = (minutos > 0) ? (minutos + 59) / 60 : 0;
    float valor = horasCobradas * 5.0f;

    printf("Permanencia: %d minutos\n", minutos);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}
