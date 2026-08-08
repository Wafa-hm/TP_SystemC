#include "pgcd.h"


unsigned int calcul_pgcd(unsigned int m, unsigned int n) {
    unsigned int a = m;
    unsigned int b = n;
    
    
    while (a != b) {
        if (a > b) {
            a = a - b;
        } else {
            b = b - a;
        }
    }
    
    return a;
}