#include "problema9.h"
#include "problema7.h"
#include "problema8.h"
#include <stdio.h>

void remove_zero(char *str, int x, int y) {
    int soma = x + y;
    sprintf(str, "%d", soma);
    unsigned int zeros = char_count(str, '0');
    for (unsigned int i = 0; i < zeros; i++) {
        remove_char(str, '0');
    }
}
