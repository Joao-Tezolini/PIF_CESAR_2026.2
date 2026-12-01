#include <stdio.h>

#define TAM 10

int main() {
    float notas[TAM];
    float soma = 0, maior, menor, media;
    int acima = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Nota %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
        if (i == 0 || notas[i] > maior) {
            maior = notas[i];
        }
        if (i == 0 || notas[i] < menor) {
            menor = notas[i];
        }
    }

    media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (notas[i] > media) {
            acima++;
        }
    }

    printf("Media: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Acima da media: %d\n", acima);

    return 0;
}
