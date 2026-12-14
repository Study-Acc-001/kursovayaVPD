#include <stdio.h>
#include <math.h>
#include "bisection.h"

int main() {
    double a = 3;
    double b = 4;
    double eps;
    double root;
    int iterations;

    printf("Enter accuracy: ");

    if (scanf("%lf", &eps) != 1 || !isfinite(eps) || eps < 1e-14) {
        printf("Invalid accuracy\n");
        return 1;
    }

    root = bisection(a, b, eps, &iterations);

    printf("\nRoot: %.10f\n", root);
    printf("Iterations: %d\n", iterations);
    printf("f(x): %.10f\n", f(root));

    return 0;
}