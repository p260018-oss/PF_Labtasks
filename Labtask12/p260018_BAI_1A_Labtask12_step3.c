#include<stdio.h>
int main() {
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    printf("Sum = %d\n",a+b);
    if(a>b) printf("%d is bigger.\n",a);
    else printf("%d is bigger\n",b);
    if((a+b)%2==0) printf("The sum is EVEN.\n");
    else printf("The sum is ODD.\n");
    if(a+b>=1000) printf("Big bill! Give 5%% discount: %.2f",(a+b)-((a+b)*0.05));
    return 0;
}