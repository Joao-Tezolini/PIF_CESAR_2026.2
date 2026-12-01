#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[6];
    int st;

    for (int i = 0; i < 6; i++) {
        printf("Pedido %d (codigo valor status 0-PENDENTE 1-PAGO 2-ENTREGUE): ", i + 1);
        scanf("%d %f %d", &pedidos[i].codigo, &pedidos[i].valor, &st);
        pedidos[i].status = (Status)st;
    }

    int codBusca, novoStatus;
    printf("Codigo do pedido para alterar status: ");
    scanf("%d", &codBusca);
    printf("Novo status (0-PENDENTE 1-PAGO 2-ENTREGUE): ");
    scanf("%d", &novoStatus);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codBusca) {
            pedidos[i].status = (Status)novoStatus;
            break;
        }
    }

    int qtd[3] = {0};
    float total[3] = {0};

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].status >= PENDENTE && pedidos[i].status <= ENTREGUE) {
            qtd[pedidos[i].status]++;
            total[pedidos[i].status] += pedidos[i].valor;
        }
    }

    printf("PENDENTE: %d pedidos, total R$ %.2f\n", qtd[PENDENTE], total[PENDENTE]);
    printf("PAGO: %d pedidos, total R$ %.2f\n", qtd[PAGO], total[PAGO]);
    printf("ENTREGUE: %d pedidos, total R$ %.2f\n", qtd[ENTREGUE], total[ENTREGUE]);

    return 0;
}
