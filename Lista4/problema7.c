#include "problema7.h"

int mdc(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }

    return a;
}
