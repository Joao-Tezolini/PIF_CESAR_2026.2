#include <stdio.h>

int main() {
    int idade;
    double renda, valor;

    scanf("%d %lf %lf", &idade, &renda, &valor);

    if (idade >= 18 && idade <= 70 && renda >= 2000.00) {
        if (valor <= 10.00 * renda) {
            printf("Emprestimo aprovado!\n");
        } 
        else {
            printf("Valor acima do limite permitido.\n");
        }
    } 
    else {
        printf("Emprestimo negado.\n");
    }

    return 0;
}
