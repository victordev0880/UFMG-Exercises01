#include <stdio.h>
#include <string.h>

int eh_vogal(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}

int main() {
    char str[100];

    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        for (int i = 0; str[i] != '\0'; i++) {
            if (eh_vogal(str[i])) {
                printf("%d %c\n", i, str[i]);
            }
        }
    }

    return 0;
}
