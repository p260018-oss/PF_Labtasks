#include<stdio.h>
int main() {
float payabletax,rate,salary;
printf("Enter the salaray: \n");
scanf("%f",&salary);
printf("Enter the tax rate: \n");
scanf("%f",&rate);
payabletax=salary*(rate/100);
printf("salary remaining =%.2f",salary-payabletax);

return 0;
}