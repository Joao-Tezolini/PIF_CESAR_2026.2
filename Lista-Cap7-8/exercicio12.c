#include <stdio.h>

void imprimeTabuleiro(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }
}

char verificaEstado(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return tab[i][0];
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return tab[0][i];
        }
    }
    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        return tab[0][0];
    }
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        return tab[0][2];
    }
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (tab[i][j] == ' ') {
                return ' ';
            }
        }
    }
    return 'E';
}

int main() {
    char tab[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    char jogador = 'X';
    char estado = ' ';

    while (estado == ' ') {
        int lin, col;
        printf("Jogador %c (linha e coluna 0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2 || tab[lin][col] != ' ') {
            printf("Posicao invalida\n");
            continue;
        }

        tab[lin][col] = jogador;
        imprimeTabuleiro(tab);

        estado = verificaEstado(tab);
        if (estado == ' ') {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    if (estado == 'E') {
        printf("Empate\n");
    } else {
        printf("Vencedor: %c\n", estado);
    }

    return 0;
}
