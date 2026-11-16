#include "problema11.h"
#include <string.h>

void remove_str(char *str, char *substr) {
    if (str == NULL || substr == NULL) {
        return;
    }
    size_t sub_len = strlen(substr);
    if (sub_len == 0) {
        return;
    }
    char *pos = strstr(str, substr);
    if (pos != NULL) {
        char *src = pos + sub_len;
        while (*src != '\0') {
            *pos = *src;
            pos++;
            src++;
        }
        *pos = '\0';
    }
}
