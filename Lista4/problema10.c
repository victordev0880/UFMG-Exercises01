#include "problema10.h"

unsigned int inverte(unsigned int n) {
    unsigned int invertido = 0;

    while (n > 0) {
        invertido = invertido * 10 + (n % 10);
        n /= 10;
    }

    return invertido;
}
