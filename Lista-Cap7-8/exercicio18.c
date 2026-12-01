#include <stdio.h>
#include <string.h>

int main() {
    char n1[50], n2[50], n3[50], aux[50];

    printf("Nome 1: ");
    scanf(" %49[^\n]", n1);
    printf("Nome 2: ");
    scanf(" %49[^\n]", n2);
    printf("Nome 3: ");
    scanf(" %49[^\n]", n3);

    if (strcmp(n1, n2) > 0) {
        strcpy(aux, n1);
        strcpy(n1, n2);
        strcpy(n2, aux);
    }
    if (strcmp(n1, n3) > 0) {
        strcpy(aux, n1);
        strcpy(n1, n3);
        strcpy(n3, aux);
    }
    if (strcmp(n2, n3) > 0) {
        strcpy(aux, n2);
        strcpy(n2, n3);
        strcpy(n3, aux);
    }

    printf("%s\n%s\n%s\n", n1, n2, n3);

    return 0;
}
