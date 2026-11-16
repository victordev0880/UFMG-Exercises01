#include "problema2.h"

int quant_sqrt_int(int x, int y) {
    if (x > y) {
        int temp = x;
        x = y;
        y = temp;
    }

    if (x < 0) {
        x = 0;
    }

    int quant = 0;
    long long k = 0;

    while (k * k <= y) {
        if (k * k >= x) {
            quant++;
        }
        k++;
    }

    return quant;
}
