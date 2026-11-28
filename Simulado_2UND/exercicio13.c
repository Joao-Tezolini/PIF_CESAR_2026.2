#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalLoja[4] = {0};
    int totalProduto[3] = {0};

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &vendas[i][j]);
            totalLoja[i] += vendas[i][j];
            totalProduto[j] += vendas[i][j];
        }
    }

    for (int i = 0; i < 4; i++) {
        printf("Loja %d: %d\n", i + 1, totalLoja[i]);
    }

    int maisVendido = 0;
    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[maisVendido]) {
            maisVendido = j;
        }
    }

    printf("Produto mais vendido: %d\n", maisVendido + 1);

    return 0;
}
