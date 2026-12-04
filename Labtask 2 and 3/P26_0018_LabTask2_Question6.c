#include<stdio.h>
int main() {
float a;
printf("Enter the number: \n");
scanf("%f",&a);
int b=a;
float difference=(a-b);
if(difference<0) difference*=-1;
printf("original value:%.2f\nconverted integer:%d\ndifference:%.2f",a,b,difference); 
return 0;
}