#include <stdio.h>
#include <math.h>
#include "bisection.h"

double f(double x) {
    return 2 * (acos(-1.0) / 2 - atan(x)) - x + 3;
}

double bisection(double a, double b, double eps, int *iterations) {
    double c = (a + b) / 2;

    *iterations = 0;

    while (fabs(f(c)) > eps) {
        (*iterations)++;

        if (f(a) * f(c) < 0) {
            b = c;
        } else {
            a = c;
        }

        c = (a + b) / 2;
    }

    return c;
}