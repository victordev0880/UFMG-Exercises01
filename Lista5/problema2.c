#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int v[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &v[i]);
    }

    int palindromo = 1;
    for (int i = 0; i < n / 2; i++) {
        if (v[i] != v[n - 1 - i]) {
            palindromo = 0;
            break;
        }
    }

    if (palindromo) {
        printf("Sim\n");
    } else {
        printf("Nao\n");
    }

    return 0;
}
