#include<stdio.h>
int main() {
    int x,n;
    float ans=1;
    printf("Enter the value for n: ");
    scanf("%d",&n);
    printf("Enter the value for x: ");
    scanf("%d",&x);
    for(int i=1;i<=n;i++) {
        float temp=1;
        float current;
        float facti=1;
        for(int j=1;j<=i;j++) {
            temp*=x;
            facti*=j;
        }
        current=temp/facti;
        ans+=current;
    }
    printf("%f",ans);
    return 0;
}