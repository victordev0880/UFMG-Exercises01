#include "problema7.h"

int componentes_distintas(int *v, int n, int *d) {
    int qtd = 0;
    for (int i = 0; i < n; i++) {
        int repetido = 0;
        for (int j = 0; j < qtd; j++) {
            if (d[j] == v[i]) {
                repetido = 1;
                break;
            }
        }
        if (!repetido) {
            d[qtd] = v[i];
            qtd++;
        }
    }
    return qtd;
}
