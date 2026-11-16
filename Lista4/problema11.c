#include "problema11.h"

int serie_divergente(int k) {
    double soma = 0.0;
    int n = 0;

    while (soma <= (double)k) {
        n++;
        soma += 1.0 / n;
    }

    return n;
}
