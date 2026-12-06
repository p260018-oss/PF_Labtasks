#include<stdio.h>
int main() {
    int c,a,b;
    printf("Calculator:\n1. Add 2. Subtract 3 Multiply 4. Divide \n");
    printf("Choice: ");
    scanf("%d",&c);
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    switch (c) {
        case 1: printf("Sum: %d",a+b); break;
        case 2: printf("Difference: %d",a-b); break; 
        case 3: printf("Product: %d",a*b); break;
        case 4:
            if(b==0) printf("Cannot Divide by zero!");
            else printf("Quotient: %d",a/b);
            break;
        default: printf("Wrong input!\n");
    }
    return 0;
}