#include "problema3.h"

int quantidade_divisiveis(int *v, int tam, int n) {
    if (n == 0) {
        return 0;
    }
    int qtd = 0;
    for (int i = 0; i < tam; i++) {
        if (v[i] % n == 0) {
            qtd++;
        }
    }
    return qtd;
}
