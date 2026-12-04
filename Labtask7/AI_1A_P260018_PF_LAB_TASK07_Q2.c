#include<stdio.h>
#include<math.h>

int main() {
    float a,b,c;
    printf("Enter side a: ");
    scanf("%f",&a);
    printf("Enter side b: ");
    scanf("%f",&b);
    c=sqrt(pow(a,2)+pow(b,2));
    float area=(a*b)/2;
    printf("Hypotenuse: %.2f\n",c);
    printf("Rounded up: %.0f\n",ceil(c));
    printf("Rounded down: %.0f\n",floor(c));
    printf("Area: %.2f\n",area);
    return 0;
}
/*
return types:
sqrt(): double
pow(): double
ceil(): double
floor(): double
All the above predefined functions are defined in the header file: <math.h>
*/