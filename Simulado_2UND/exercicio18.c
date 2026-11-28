#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario f[4];
    float soma = 0.0f;
    int idxMaior = 0;

    for (int i = 0; i < 4; i++) {
        scanf(" %49[^\n]", f[i].nome);
        scanf("%d %f", &f[i].codigo, &f[i].salario);
        soma += f[i].salario;
        if (f[i].salario > f[idxMaior].salario) {
            idxMaior = i;
        }
    }

    float media = soma / 4.0f;

    printf("Maior salario: %s (%.2f)\n", f[idxMaior].nome, f[idxMaior].salario);
    printf("Media salarial: %.2f\n", media);

    for (int i = 0; i < 4; i++) {
        if (f[i].salario < media) {
            printf("%s: %.2f\n", f[i].nome, f[i].salario * 1.10f);
        }
    }

    return 0;
}
