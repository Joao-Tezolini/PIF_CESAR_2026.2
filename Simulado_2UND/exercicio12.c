#include <stdio.h>

#define TAM 10

int main() {
    float temp[TAM];
    float soma = 0.0f;
    int posMaior = 0;

    for (int i = 0; i < TAM; i++) {
        scanf("%f", &temp[i]);
        soma += temp[i];
        if (temp[i] > temp[posMaior]) {
            posMaior = i;
        }
    }

    float media = soma / TAM;
    int acima = 0;

    for (int i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            acima++;
        }
    }

    printf("%.2f\n", media);
    printf("%.2f %d\n", temp[posMaior], posMaior);
    printf("%d\n", acima);

    return 0;
}
