#include<stdio.h>

float toCelsius(float f) {
    float celsius=(f-32)*5.0/9.0;
    return celsius;
}

float toFahrenheit(float  c) {
    float FAHHH;
    FAHHH=(c*9)/5+32;
    return FAHHH;
}

void printTable(int start,int end,int step) {
    printf("Celsius\tFahrenheit\n");
    for(float i=start;i<=end;i+=step) {
        printf("%.0f\t%.1f\n",i,toFahrenheit(i));
    }
}

int main() {
    int start,end,step;
    float f;
    printf("Start: ");
    scanf("%d",&start);
    printf("End: ");
    scanf("%d",&end);
    printf("Step: ");
    scanf("%d",&step);
    printTable(start,end,step);
    printf("Enter a temperature in Fahrenheit: ");
    scanf("%f",&f);
    printf("%.1f F = %.2f C",f,toCelsius(f));
    return 0;
}