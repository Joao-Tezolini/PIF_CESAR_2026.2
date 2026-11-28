#include <stdio.h>

int main() {
    char msg[256];
    int k;

    gets(msg);
    scanf("%d", &k);

    k = ((k % 26) + 26) % 26;

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = ((msg[i] - 'A' + k) % 26) + 'A';
        }
    }

    puts(msg);

    return 0;
}
