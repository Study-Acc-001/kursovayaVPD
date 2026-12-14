#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846

double f(double x);
double dotX(double a, double b);

int main(){
    double eps=0.001;
    double a=-100;
    double b=100;
    double vremX=a;
    double vremY=f(a);
    int iter=0;
    while (fabs(vremY)>eps){
        printf("%d iter :\t a = %.2lf \t b = %.2lf \t vremX = %.3lf \t vremY = %lf\n",iter,a,b,vremX,vremY);
        vremX=dotX(a,b);
        vremY=f(vremX);
        if (vremY<0 == f(a)<0) a=vremX;
        else b=vremX;
        ++iter;
    }
    printf("%d iter :\t a = %.2lf \t b = %.2lf \t vremX = %.3lf \t vremY = %lf\n",iter,a,b,vremX,vremY);


}

double f(double x){
    return  2*(PI/2-atan(x))-x+3;
}

double dotX(double a, double b){
    double dx=b-a;
    double dy=f(b)-f(a);
    double k=dy/dx;
    double c=f(a)-k*a;
    printf("\ndotX\na = %.2lf\nb = %.2lf\ndx = %.2lf\ndy = %.2lf\nk = %.4lf\nc = %.2lf\nreturn %.2lf\n\n",a,b,dx,dy,k,c,-c/k);
    return -c/k;
}