#include<stdio.h>

/*
showmenu: userdefined function that doesnt returns no value
readNonNegative: userdefined function that returns int
printline: userdefined function that doesnt return no value
power: userdefined function that returns long
factorial: userdefined function that returns long
gcd: userdefined function that returns int
lcm: userdefined function that returns int
*/

void showmenu(void);
int readNonNegative(void);
void printLine(int length);
long power(int base,int pow);
long factorial(int num);
int gcd(int a,int b);
int lcm(int a,int b);

int main() {
    showmenu();
    return 0;
}

int readNonNegative(void) {
    int n;
    scanf(" %d",&n);
    if(n<0) {
        printf("Number cannot be negative.\n");
        n=readNonNegative();
    }
    return n;
}

void printLine(int length) {
    for(int i=0;i<length;i++) printf("-");
    printf("\n");
}

long power(int base,int power) {
    long ans=base;
    for(int i=1;i<power;i++) {
        ans*=base;
    }
    return ans;
}

long factorial(int num) {
    long int fact=1;
    for(int i=1;i<=num;i++) {
        fact*=i;
    }
    return fact;
}

int gcd(int a,int b) {
    int gcd=0;
    for(int i=1;i<=a&&i<=b;i++) {
        if(a%i==0 && b%i==0) gcd = i;
    }
    return gcd;
}

int lcm(int a,int b) {
    return a*b/gcd(a,b);
}

void showmenu(void) {
    int n;
    do {
        printf("\nEnter a number\n\n1 = Print a line of dashes\n2 = Raise a number to a power\n3 = Find Factorial\n4 = Get GCD(greatest common divisor)\n5 = Get LCM(least common multiple)\n6 = Exit\n\nYour choice: ");
        n=readNonNegative();
        if(n==1) {
            int length;
            printf("Enter the length of the line: ");
            scanf("%d",&length);
            printLine(length);
        }
        else if(n==2) {
            int num;
            int pow;
            printf("Enter a number: ");
            scanf("%d",&num);
            printf("Enter power: ");
            scanf("%d",&pow);
            printf("Answer: %ld\n",power(num,pow));
        }
        else if(n==3) {
            int num;
            printf("Enter a number: ");
            scanf("%d",&num);
            printf("Factorial of %d: %ld\n",num,factorial(num));
        }
        else if(n==4) {
            int first,second;
            printf("Enter first number: ");
            scanf("%d",&first);
            printf("Enter second number: ");
            scanf("%d",&second);
            printf("GCD: %d\n",gcd(first,second));
        }
        else if(n==5) {
            int first,second;
            printf("Enter first number: ");
            scanf("%d",&first);
            printf("Enter second number: ");
            scanf("%d",&second);
            printf("LCM: %d\n",lcm(first,second));
        }
        else if(n==6) printf("Exiting...");
        else printf("Invalid Choice");
    } while(n!=6);

}