#include "problema9.h"

int mais_frequente(int *v, int n, int *end_frequencia) {
    if (n <= 0) {
        if (end_frequencia != 0) {
            *end_frequencia = 0;
        }
        return 0;
    }

    int elemento_mais_frequente = v[0];
    int max_freq = 0;

    for (int i = 0; i < n; i++) {
        int freq = 0;
        for (int j = 0; j < n; j++) {
            if (v[j] == v[i]) {
                freq++;
            }
        }
        if (freq > max_freq) {
            max_freq = freq;
            elemento_mais_frequente = v[i];
        }
    }

    if (end_frequencia != 0) {
        *end_frequencia = max_freq;
    }

    return elemento_mais_frequente;
}
