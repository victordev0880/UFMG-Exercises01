#include "problema13.h"
#include <stdlib.h>
#include <string.h>

int data_valida(char *data) {
    if (data == NULL || strlen(data) < 10) {
        return 0;
    }
    if (data[2] != '/' || data[5] != '/') {
        return 0;
    }

    int dia = atoi(data);
    int mes = atoi(data + 3);
    int ano = atoi(data + 6);

    if (ano <= 0) {
        return 0;
    }

    if (mes < 1 || mes > 12) {
        return 0;
    }

    int bissexto = (ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0);

    int dias_no_mes;
    if (mes == 2) {
        dias_no_mes = bissexto ? 29 : 28;
    } else if (mes == 4 || mes == 6 || mes == 9 || mes == 11) {
        dias_no_mes = 30;
    } else {
        dias_no_mes = 31;
    }

    if (dia < 1 || dia > dias_no_mes) {
        return 0;
    }

    return 1;
}
