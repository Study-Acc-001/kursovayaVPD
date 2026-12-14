#include "feat.h"

#include <stdio.h>
#include <math.h>


double secant(double a, double b, double eps, int *iterations){
    printf("\n\n================================================\n\nSecant method\n\n===================================================\n\n");
    double vremX=a;
    double vremY=func(a);
    int iter=0;
    while (fabs(vremY)>eps){
        printf("\n%d iter :\t a = %.2lf \t b = %.2lf \t vremX = %.3lf \t vremY = %lf\n",*iterations,a,b,vremX,vremY);
        vremX=dotX(a,b);
        vremY=func(vremX);
        if (vremY<0 == func(a)<0) a=vremX;
        else b=vremX;
        ++(*iterations);
    }
    printf("%d iter :\t a = %.2lf \t b = %.2lf \t vremX = %.3lf \t vremY = %lf\n\n",*iterations,a,b,vremX,vremY);
    
    return vremX;
}

double func(double x){
    return  2*(PI/2-atan(x))-x+3;
}

double dotX(double a, double b){
    double dx=b-a;
    double dy=func(b)-func(a);
    double k=dy/dx;
    double c=func(a)-k*a;
    printf("\ndotX\na = %.2lf\nb = %.2lf\ndx = %.2lf\ndy = %.2lf\nk = %.4lf\nc = %.2lf\nreturn %.2lf\n\n",a,b,dx,dy,k,c,-c/k);
    return -c/k;
}