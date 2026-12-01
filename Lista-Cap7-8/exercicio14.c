#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]) {
    int i = 0;
    int j = (int)strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}

int main() {
    char palavra[100];

    printf("Palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("Eh palindromo\n");
    } else {
        printf("Nao eh palindromo\n");
    }

    return 0;
}
