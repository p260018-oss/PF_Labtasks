#include<stdio.h>
int main() {
    int count=0;
    for(int j=1;count<=4;j++) {
        int ans=0;
        int i=j;
        while(i!=1) {
            i--;
            if(j%i==0) ans+=i;
        }
        if(ans==j) {
            for(int i=j-1;i>=1;i--) {
                int cond=1;
                if(j%i==0) {
                    if(i==1) { 
                        printf("%d",i);
                        cond=0;
                    }
                    if(cond) printf("%d+",i);
                }
            }
            printf("=%d\n",j);
            count++;
        }
    }
    return 0;
}