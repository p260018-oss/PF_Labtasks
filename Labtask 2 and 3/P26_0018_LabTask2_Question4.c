#include<stdio.h>
int main() {
int pennies=368;
int quarters;
int dimes;
int nickels;
quarters=368/25;
dimes=(368%25)/10;
nickels=((368%25)%10)/5;
pennies=((pennies%25)%10)%5;
printf("quarters:%d\ndimes:%d\nnickels:%d\npennies:%d\n",quarters,dimes,nickels,pennies);
return 0;
}