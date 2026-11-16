#include "problema4.h"

unsigned long long fatorial(int n) {
    unsigned long long fat = 1;
    for (int i = 2; i <= n; i++) {
        fat *= (unsigned long long)i;
    }
    return fat;
}
