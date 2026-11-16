#include "problema12.h"
#include <stdio.h>

void decompoe(int n) {
    printf("%d = ", n);

    int divisor = 2;
    int primeiro = 1;

    while (n > 1) {
        if (n % divisor == 0) {
            if (!primeiro) {
                printf(" * ");
            }
            printf("%d", divisor);
            primeiro = 0;
            n /= divisor;
        } else {
            divisor++;
        }
    }

    printf("\n");
}
