#include <stdio.h>

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void inverte(char s[]) {
    int i = 0;
    int j = meuStrlen(s) - 1;
    while (i < j) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int tam = meuStrlen(s);
    if (pos < 0 || pos >= tam) {
        return;
    }
    for (int i = pos; i < tam; i++) {
        s[i] = s[i + 1];
    }
}

int main() {
    char s[100];
    int pos;

    printf("String: ");
    scanf(" %99[^\n]", s);

    printf("Tamanho: %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);

    printf("Posicao para remover: ");
    scanf("%d", &pos);
    removeChar(s, pos);
    printf("Apos remocao: %s\n", s);

    return 0;
}
