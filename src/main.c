#include <stdio.h>
#include "../include/operations.h"

int main(void) {
    int choice;
    double a, b, res;

    printf("1: +\n2: -\n3: *\n4: /\nChoix: ");

    if (scanf("%d", &choice) != 1)
        return 1;

    printf("Deux nombres: ");

    if (scanf("%lf %lf", &a, &b) != 2)
        return 1;

    switch (choice) {
        case 1:
            printf("Resultat: %.2f\n", add(a, b));
            break;

        case 2:
            printf("Resultat: %.2f\n", sub(a, b));
            break;

        case 3:
            printf("Resultat: %.2f\n", mul(a, b));
            break;

        case 4:
            if (div_safe(a, b, &res))
                printf("Resultat: %.2f\n", res);
            else
                printf("Erreur: division par zero\n");
            break;

        default:
            printf("Choix invalide\n");
    }

    return 0;
}