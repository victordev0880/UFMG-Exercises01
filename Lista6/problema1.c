#include <stdio.h>
#include <string.h>

int main() {
    char nome[50];

    if (fgets(nome, sizeof(nome), stdin) != NULL) {
        nome[strcspn(nome, "\r\n")] = '\0';
        for (int i = 0; nome[i] != '\0'; i++) {
            printf("%c\n", nome[i]);
        }
    }

    return 0;
}
