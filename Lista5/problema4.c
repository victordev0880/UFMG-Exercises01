#include "problema4.h"
#include <math.h>

double norma(double *v, int n) {
    double soma = 0.0;
    for (int i = 0; i < n; i++) {
        soma += v[i] * v[i];
    }
    return sqrt(soma);
}
