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

    // Para cada coluna, coloca todos os zeros nas primeiras linhas,
    // preservando a ordem relativa dos numeros nao-nulos
    for (int j = 0; j < C; j++) {
        int nao_nulos[L];
        int qtd_nao_nulos = 0;

        for (int i = 0; i < L; i++) {
            if (M[i][j] != 0) {
                nao_nulos[qtd_nao_nulos++] = M[i][j];
            }
        }

        int qtd_zeros = L - qtd_nao_nulos;

        for (int i = 0; i < qtd_zeros; i++) {
            M[i][j] = 0;
        }

        for (int i = 0; i < qtd_nao_nulos; i++) {
            M[qtd_zeros + i][j] = nao_nulos[i];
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
