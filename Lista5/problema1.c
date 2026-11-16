#include <stdio.h>

int main() {
    int temperaturas[12];
    double soma = 0.0;

    for (int i = 0; i < 12; i++) {
        scanf("%d", &temperaturas[i]);
        soma += temperaturas[i];
    }

    double media = soma / 12.0;
    printf("Media: %.2lf\n", media);

    for (int i = 0; i < 12; i++) {
        if (temperaturas[i] > media) {
            printf("%d\n", temperaturas[i]);
        }
    }

    return 0;
}
