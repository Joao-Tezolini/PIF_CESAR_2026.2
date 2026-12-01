#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nomes[5][30];
    int idxMaior = 0, idxMenor = 0, mesmaLetra = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    char inicial = tolower((unsigned char)nomes[0][0]);

    for (int i = 0; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[idxMaior])) {
            idxMaior = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[idxMenor])) {
            idxMenor = i;
        }
        if (tolower((unsigned char)nomes[i][0]) == inicial) {
            mesmaLetra++;
        }
    }

    printf("Mais longo: %s\n", nomes[idxMaior]);
    printf("Mais curto: %s\n", nomes[idxMenor]);
    printf("Mesma letra do primeiro: %d\n", mesmaLetra);

    return 0;
}
