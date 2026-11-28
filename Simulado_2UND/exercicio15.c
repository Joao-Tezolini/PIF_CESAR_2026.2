#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome[30];

    for (int i = 0; i < 5; i++) {
        scanf(" %29[^\n]", convidados[i]);
    }

    scanf(" %29[^\n]", nome);

    int pos = -1;
    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            pos = i + 1;
            break;
        }
    }

    if (pos != -1) {
        printf("Encontrado na posicao %d\n", pos);
    } else {
        printf("Nao encontrado\n");
    }

    return 0;
}
