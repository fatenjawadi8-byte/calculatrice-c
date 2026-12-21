#include "../include/operations.h" 
double mul(double a, double b) { return a * b; } 
int div_safe(double a, double b, double *result) { if (b == 0.0) return 0; *result = a / b; return 1; }
