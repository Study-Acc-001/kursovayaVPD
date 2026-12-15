#include <stdio.h>
#include <math.h>
#include "bisection.h"

double f(double x) {
    return 2 * (acos(-1.0) / 2 - atan(x)) - x + 3;
}

double bisection(double a, double b, double eps, int *iterations) {
    double c;

    *iterations = 0;

    printf("\n========================================\n");
    printf("Bisection method\n");
    printf("========================================\n\n");

    while (1) {
        c = (a + b) / 2;

        (*iterations)++;

        printf("%2d iter: a = %14.10f  b = %14.10f  c = %14.10f  f(c) = %14.10f\n",
                                *iterations, a, b, c, f(c));

        if (fabs(f(c)) <= eps) {
            return c;
        }

        if (f(a) * f(c) < 0) {
            b = c;
        } else {
            a = c;
        }
    }
}