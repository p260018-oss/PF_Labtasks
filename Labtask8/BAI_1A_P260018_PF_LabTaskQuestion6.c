#include<stdio.h>
#include<math.h>

int solveQuadratic(double *a,double *b,double *c,double *r1,double *r2);

int main() {
    double a,b,c,r1,r2;
    printf("Enter a,b,c: ");
    scanf("%lf%lf%lf",&a,&b,&c);
    if(a==0) {
        printf("a cannot be 0\n");
        main();
        return 0;
    }
    if(solveQuadratic(&a,&b,&c,&r1,&r2)==2) printf("Two roots: %.2lf and %.2lf",r1,r2);
    else if(solveQuadratic(&a,&b,&c,&r1,&r2)==1) printf("One root: %.2lf",r1);
    else if(solveQuadratic(&a,&b,&c,&r1,&r2)==0) printf("No real roots.");    
    return 0;
}

int solveQuadratic(double *a,double *b,double *c,double *r1,double *r2) {
    double d,x1,x2;
    d=(*b)*(*b)-4*((*a)*(*c));
    if(d>0) {
        x1=(-(*b)+(sqrt(d)))/2*(*a);
        x2=(-(*b)-(sqrt(d)))/2*(*a);
        *r1=x1;
        *r2=x2;
        return 2;
    }
    else if(d==0) {
        x1=(-1*(*b))/(2*(*a));
        *r1=x1;
        return 1;
    }
    else if(d<0) {
        return 0;
    }
}