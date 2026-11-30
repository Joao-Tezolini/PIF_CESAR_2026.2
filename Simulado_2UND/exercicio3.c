#include <stdio.h>

#define INGRESSO 40.00

int main() {
    int idade;
    int dia;

    printf("Insira, em ordem, a idade do cliente e o dia da semana para emitir o ingresso: ");
    printf("\n1 = Domingo\n2 = Segunda\n3 = Terca\n4 = Quarta\n5 = Quinta\n6 = Sexta\n7 = Sabado\n\n");
    scanf("$d %d", &idade, &dia);

    if (idade < 12 || idade > 60) {
        printf("Valor a pagar: R$%.2f\n", INGRESSO/2);
    }
    else if (dia == 4) {
        printf("Valor a pagar: R$%.2f\n", INGRESSO/2);
    }
    else {
        printf("Valor a pagar: R$%.2f\n", INGRESSO);
    }
    
    return 0;
}
