#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];

    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        int total = 0;
        int in_word = 0;

        for (int i = 0; str[i] != '\0'; i++) {
            if (!isspace((unsigned char)str[i])) {
                if (!in_word) {
                    in_word = 1;
                    total++;
                }
            } else {
                in_word = 0;
            }
        }

        printf("Total: %d\n", total);
    }

    return 0;
}
