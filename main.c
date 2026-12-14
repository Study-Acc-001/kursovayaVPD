#include <stdio.h>
#include <math.h>
#include "bisection.h"
#include "feat.h"

int main() {
    double a = -10;
    double b = 10;
    double eps;
    double root;
    int iterations=0;

    printf("Enter accuracy: ");

    if (scanf("%lf", &eps) != 1 || !isfinite(eps) || eps < 1e-14) {
        printf("Invalid accuracy\n");
        return 1;
    }

    printf("\n\nFirst method\n\n");

    root = bisection(a, b, eps, &iterations);

    printf("\nRoot: %.10f\n", root);
    printf("Iterations: %d\n", iterations);
    printf("f(x): %.10f\n", f(root));

    printf("\n\nSecond method\n\n");

    iterations=0;
    root=secant(a,b,eps,&iterations);

    printf("\nRoot: %.10f\n", root);
    printf("Iterations: %d\n", iterations);
    printf("f(x): %.10f\n", func(root));

    return 0;
}