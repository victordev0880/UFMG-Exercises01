#include "problema9.h"

int soma_digitos_pares(unsigned int n) {
    int soma = 0;

    while (n > 0) {
        int digito = n % 10;
        if (digito % 2 == 0) {
            soma += digito;
        }
        n /= 10;
    }

    return soma;
}
