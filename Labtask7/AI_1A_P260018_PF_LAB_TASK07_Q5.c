#include<stdio.h>

int isPrime(int n);
int isPerfect(int n);
int reverseNumber(int n);
int isPalindrome(int n);
int digitSum(int n);
void report(int n);

int main() {
    int n;
    printf("Enter a positive number: ");
    scanf("%d",&n);
    report(n);
    return 0;
}

int isPrime(int n) {
    for(int i=2;i<n;i++) {
        if(n%i==0) return 0;
    }
    return 1;
}

int isPerfect(int n) {
    int sum=0;
    for(int i=1;i<n;i++)
        if(n%i==0) sum+=i;
    if(sum==n) return 1;
    else return 0;
}

int reverseNumber(int n) {
    int rev=0;
    while(n) {
        rev=rev*10+(n%10);
        n/=10;
    }
    return rev;
}

int isPalindrome(int n) {
    int check=reverseNumber(n);
    if(check==n) return 1;
    else return 0;
}

int digitSum(int n) {
    int sum=0;
    while(n) {
        sum+=n%10;
        n/=10;
    }
    return sum;
}

void report(int n) {
    printf("Prime: ");
    if(isPrime(n)) printf("YES\n");
    else printf("NO\n");
    printf("Perfect: ");
    if(isPerfect(n)) printf("YES\n");
    else printf("NO\n");
    printf("Reverse: %d\n",reverseNumber(n));
    printf("Palindrome: ");
    if(isPalindrome(n)) printf("YES\n");
    else printf("NO\n");
    printf("Sum of digits: %d\n",digitSum(n));
    printf("Primes from 1 to %d: ",n);
    for(int i=2;i<=n;i++) {
        if(!isPrime(i)) continue;
        printf("%d ",i);
    }
}