#include "problema6.h"

int amplitude(int *v, int n) {
    if (n <= 0) {
        return 0;
    }
    int maior = v[0];
    int menor = v[0];

    for (int i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
        if (v[i] < menor) {
            menor = v[i];
        }
    }

    return maior - menor;
}
