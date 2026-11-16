#include <stdio.h>
#include <string.h>

int main() {
    char nome[50];

    if (fgets(nome, sizeof(nome), stdin) != NULL) {
        nome[strcspn(nome, "\r\n")] = '\0';
        int len = strlen(nome);
        for (int i = 1; i <= len; i++) {
            printf("%.*s\n", i, nome);
        }
    }

    return 0;
}
