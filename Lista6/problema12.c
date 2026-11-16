#include "problema12.h"
#include <string.h>
#include <ctype.h>

void gera_login(char *nome, char *login) {
    if (nome == NULL || login == NULL) {
        return;
    }

    char *primeiro_espaco = strchr(nome, ' ');
    char *ultimo_espaco = strrchr(nome, ' ');

    int k = 0;

    if (primeiro_espaco == NULL) {
        for (int i = 0; nome[i] != '\0'; i++) {
            login[k++] = toupper((unsigned char)nome[i]);
        }
        login[k] = '\0';
        return;
    }

    // Primeiro nome
    for (char *p = nome; p < primeiro_espaco; p++) {
        login[k++] = toupper((unsigned char)*p);
    }

    // Iniciais dos nomes do meio
    if (primeiro_espaco != ultimo_espaco) {
        char *p = primeiro_espaco;
        while (p < ultimo_espaco) {
            while (p < ultimo_espaco && *p == ' ') {
                p++;
            }
            if (p < ultimo_espaco) {
                login[k++] = toupper((unsigned char)*p);
                p = strchr(p, ' ');
                if (p == NULL) {
                    break;
                }
            }
        }
    }

    // Sobrenome
    char *p = ultimo_espaco + 1;
    while (*p == ' ') {
        p++;
    }
    while (*p != '\0') {
        login[k++] = toupper((unsigned char)*p);
        p++;
    }

    login[k] = '\0';
}
