#include <stdio.h>

typedef struct {
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta alimentos[5];
    int totalCalorias = 0;
    int idxMaisCalorico = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento %d nome: ", i + 1);
        scanf(" %49[^\n]", alimentos[i].nome);
        printf("Peso (g) e calorias: ");
        scanf("%f %d", &alimentos[i].peso, &alimentos[i].calorias);
        totalCalorias += alimentos[i].calorias;
        if (alimentos[i].calorias > alimentos[idxMaisCalorico].calorias) {
            idxMaisCalorico = i;
        }
    }

    printf("\nLista de alimentos:\n");
    for (int i = 0; i < 5; i++) {
        printf("%s - %.1fg - %d kcal\n", alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    }

    printf("Total de calorias: %d\n", totalCalorias);
    printf("Mais calorico: %s (%d kcal)\n", alimentos[idxMaisCalorico].nome, alimentos[idxMaisCalorico].calorias);

    return 0;
}
