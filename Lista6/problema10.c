#include "problema10.h"
#include <string.h>

int find(char *str, char *substr) {
    if (str == NULL || substr == NULL) {
        return -1;
    }
    int len_str = strlen(str);
    int len_sub = strlen(substr);

    if (len_sub == 0) {
        return 0;
    }
    if (len_sub > len_str) {
        return -1;
    }

    for (int i = 0; i <= len_str - len_sub; i++) {
        int j = 0;
        while (j < len_sub && str[i + j] == substr[j]) {
            j++;
        }
        if (j == len_sub) {
            return i;
        }
    }

    return -1;
}
