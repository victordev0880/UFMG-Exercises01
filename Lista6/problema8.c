#include "problema8.h"
#include <stddef.h>

void remove_char(char *str, char c) {
    if (str == NULL) {
        return;
    }
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == c) {
            while (str[i] != '\0') {
                str[i] = str[i + 1];
                i++;
            }
            break;
        }
    }
}
