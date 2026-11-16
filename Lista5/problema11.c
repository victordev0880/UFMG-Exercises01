#include <stdio.h>

int main() {
    int L, C;
    printf("Linhas:\n");
    scanf("%d", &L);
    printf("Colunas:\n");
    scanf("%d", &C);

    int M[L][C];
    for (int i = 0; i < L; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &M[i][j]);
        }
    }

    int marcar[L][C];
    for (int i = 0; i < L; i++) {
        for (int j = 0; j < C; j++) {
            marcar[i][j] = 0;
        }
    }

    // Procura por sequencias de pelo menos 3 numeros consecutivos iguais nas linhas
    for (int i = 0; i < L; i++) {
        int j = 0;
        while (j < C) {
            int k = j;
            while (k < C && M[i][k] == M[i][j]) {
                k++;
            }
            if (k - j >= 3) {
                for (int p = j; p < k; p++) {
                    marcar[i][p] = 1;
                }
            }
            j = k;
        }
    }

    // Procura por sequencias de pelo menos 3 numeros consecutivos iguais nas colunas
    for (int j = 0; j < C; j++) {
        int i = 0;
        while (i < L) {
            int k = i;
            while (k < L && M[k][j] == M[i][j]) {
                k++;
            }
            if (k - i >= 3) {
                for (int p = i; p < k; p++) {
                    marcar[p][j] = 1;
                }
            }
            i = k;
        }
    }

    // Substitui por 0 todos os numeros que estao nessas sequencias
    for (int i = 0; i < L; i++) {
        for (int j = 0; j < C; j++) {
            if (marcar[i][j]) {
                M[i][j] = 0;
            }
        }
    }

    printf("\n");
    for (int i = 0; i < L; i++) {
        for (int j = 0; j < C; j++) {
            printf("%d", M[i][j]);
            if (j < C - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
