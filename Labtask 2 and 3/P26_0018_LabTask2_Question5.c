#include<stdio.h>
int main() {
int eng,maths,phy;
int total;
float avg;
printf("Enter English marks: \n");
scanf("%d",&eng);
printf("Enter maths marks: \n");
scanf("%d",&maths);
printf("Enter physics marks: \n");
scanf("%d",&phy);
total=eng+maths+phy;
avg=(float)total/3;
printf("total: %d\navg: %.2f\n",total,avg);
return 0;
}
