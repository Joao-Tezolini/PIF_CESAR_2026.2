#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m[4][4];
    int diagPrincipal = 0, diagSecundaria = 0, acima = 0;

    srand(time(NULL));

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);
            if (i == j) {
                diagPrincipal += m[i][j];
            }
            if (i + j == 3) {
                diagSecundaria += m[i][j];
            }
            if (j > i) {
                acima += m[i][j];
            }
        }
        printf("\n");
    }

    printf("Diagonal principal: %d\n", diagPrincipal);
    printf("Diagonal secundaria: %d\n", diagSecundaria);
    printf("Acima da diagonal principal: %d\n", acima);

    return 0;
}
