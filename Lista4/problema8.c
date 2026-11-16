#include "problema8.h"

int mmc(int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    int divisor = 2;
    int resultado = 1;

    while (a > 1 || b > 1) {
        if (a % divisor == 0 || b % divisor == 0) {
            resultado *= divisor;
            if (a % divisor == 0) a /= divisor;
            if (b % divisor == 0) b /= divisor;
        } else {
            divisor++;
        }
    }

    return resultado;
}
