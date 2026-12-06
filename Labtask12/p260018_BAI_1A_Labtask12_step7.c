#include<stdio.h>

int add(int a,int b) {
    printf("Sum: %d\n",a+b); 
}

int difference(int a,int b) {
    printf("Difference: %d\n",a-b); 
}

int multiply(int a,int b) {
    printf("Product: %d\n",a*b);
}

void printTable(int temp) {
    for(int i=1;i<=10;i++) printf("%d X %d = %d\n",temp,i,temp*i);
}

int isEven(int temps) {
    if(temps%2==0) return 1;
    else return 0;
}

int main() {
    char c;
    int a,b,counter=0;
    do {
        printf("Calculator:\n0. Exit 1. Add 2. Subtract 3. Multiply 4. Divide 5. Table of a number 6. Even or Odd\n");
        printf("Choice: ");
        scanf(" %c",&c);
        if(c=='0') {
            printf("Exiting...\n");
            break;
        }
        if (c>='1'&&c<='4') {
            printf("Enter two numbers: ");
            scanf("%d%d",&a,&b);
        }
        switch (c) {
            case '1': 
                add(a,b);
                counter++;
                break;
            case '2': 
                difference(a,b); 
                counter++;
                break;
            case '3': 
                multiply(a,b);
                counter++;
                break;
            case '4':
                if(b==0) printf("Cannot Divide by zero!\n");
                else {
                    printf("Quotient: %d Remainder: %d\n",a/b,a%b);
                    counter++;
                }
                break;
            case '5': 
                int temp;
                printf("Enter a number: ");
                scanf("%d",&temp);
                printTable(temp);
                counter++;
                break;
            case '6':
                int temps;
                printf("Enter a number: ");
                scanf("%d",&temps);
                if(isEven(temps)) {
                    printf("Even!\n");
                }
                else {
                    printf("Odd!\n");
                }
                counter++;
                break;
            default: printf("Wrong choice!\n");
        }
    } while (1);
    printf("Successful Calculations: %d\n",counter);
    return 0;
}