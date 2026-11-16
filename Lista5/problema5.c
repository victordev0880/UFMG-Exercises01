#include "problema5.h"

double produto_escalar(double *v, double *u, int n) {
    double resultado = 0.0;
    for (int i = 0; i < n; i++) {
        resultado += v[i] * u[i];
    }
    return resultado;
}
