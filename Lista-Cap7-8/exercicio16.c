#include <stdio.h>
#include <string.h>

int main() {
    char senha[100];
    int tentativas = 0;
    int liberado = 0;

    while (tentativas < 3) {
        printf("Senha: ");
        scanf("%99s", senha);

        if (strlen(senha) < 6) {
            printf("Senha deve ter pelo menos 6 caracteres\n");
            continue;
        }

        tentativas++;

        if (strcmp(senha, "c@esar2026") == 0) {
            liberado = 1;
            break;
        } else {
            printf("Senha incorreta\n");
        }
    }

    if (liberado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}
