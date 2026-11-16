#include "problema7.h"
#include <stddef.h>

unsigned int char_count(char *str, char c) {
    if (str == NULL) {
        return 0;
    }
    unsigned int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == c) {
            count++;
        }
    }
    return count;
}
