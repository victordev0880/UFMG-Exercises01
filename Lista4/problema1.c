#include "problema1.h"

int populacao(unsigned long pop_a, double taxa_a, unsigned long pop_b, double taxa_b){
    int anos = 0;
    while(pop_a < pop_b){
        pop_a = pop_a + (pop_a * taxa_a/100);
        pop_b = pop_b + (pop_b * taxa_b/100);
        anos++;
    }
    return anos;
}