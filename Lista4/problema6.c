#include "problema6.h"

int primo(unsigned int n) {
    if (n <= 1) {
        return 0;
    }

    for (unsigned int i = 2; (unsigned long long)i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}
