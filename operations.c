#include "operations.h"

double multiplication(double a, double b) {
    return a * b;
}

int division(double a, double b, double *resultat) {
    if (b == 0.0) {
        return 0;
    }
    *resultat = a / b;
    return 1;
}
