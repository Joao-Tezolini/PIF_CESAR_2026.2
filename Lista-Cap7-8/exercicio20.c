#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main() {
    Aluno a;

    printf("Nome: ");
    scanf(" %49[^\n]", a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Notas 1 e 2: ");
    scanf("%f %f", &a.nota1, &a.nota2);

    float media = (a.nota1 + a.nota2) / 2.0f;
    printf("Media: %.2f\n", media);

    if (media >= 7.0f) {
        printf("Aprovado\n");
    } else if (media >= 4.0f) {
        printf("Final\n");
    } else {
        printf("Reprovado\n");
    }

    return 0;
}
