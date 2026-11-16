#include "problema10.h"

int soma_acima_diagonal(int m[][10], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            soma += m[i][j];
        }
    }
    return soma;
}
