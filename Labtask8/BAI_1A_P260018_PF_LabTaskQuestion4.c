#include<stdio.h>

void convertTime(int totalseconds,int *h,int *m,int *s);
void addSeconds(int *h,int *m,int *s,int extra);

int main() {
    int totalseconds,hours=0,mins=0,seconds=0,extra;
    printf("Enter total seconds: ");
    scanf("%d",&totalseconds);
    convertTime(totalseconds,&hours,&mins,&seconds);
    printf("Time: %02d:%02d:%02d",hours,mins,seconds);
    printf("\nEnter seconds to add: ");
    scanf("%d",&extra);
    addSeconds(&hours,&mins,&seconds,extra);
    printf("New time: %02d:%02d:%02d",hours,mins,seconds);
    return 0;
}

void convertTime(int totalseconds,int *h,int *m,int *s) {
    *h+=totalseconds/3600;
    *m+=(totalseconds%3600)/60;
     *s+=((totalseconds%3600)%60);
}

void addSeconds(int *h,int *m,int *s,int extra) {
    convertTime(extra,h,m,s);
}