#include <stdio.h>
#include <math.h>
#include "bisection.h"

double f(double x) {
    return 2 * (acos(-1.0) / 2 - atan(x)) - x + 3;
}

double bisection(double a, double b, double eps, int *iterations) {
    double c;
    *iterations = 0;

    while ((b - a) / 2 > eps) {
        c = (a + b) / 2;
        (*iterations)++;

        printf("Iteration %d: a = %.10f, b = %.10f, c = %.10f\n",
               *iterations, a, b, c);

        if (f(c) == 0) {
            return c;
        } else if (f(a) * f(c) < 0) {
            b = c;
        } else {
            a = c;
        }
    }

    return (a + b) / 2;
}