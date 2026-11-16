#include "problema3.h"

int fibonacci(int n) {
    if (n <= 2) {
        return 1;
    }

    int a = 1;
    int b = 1;
    int c = 1;

    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}
