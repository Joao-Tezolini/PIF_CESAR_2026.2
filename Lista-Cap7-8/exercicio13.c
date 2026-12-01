#include <stdio.h>
#include <string.h>

int main() {
    char frase[256];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Frase: ");
    gets(frase);

    int tam = (int)strlen(frase);
    for (int i = 0; i < tam; i++) {
        char c = frase[i];
        if (c == ' ') {
            espacos++;
        } else if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            if (c >= 'A' && c <= 'Z') {
                c = c + ('a' - 'A');
            }
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}
