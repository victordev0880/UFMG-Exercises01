#include "problema6.h"
#include <string.h>

void inverte(char *str) {
    if (str == NULL) {
        return;
    }
    int i = 0;
    int j = strlen(str) - 1;
    while (i < j) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}
