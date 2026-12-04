#include<stdio.h>
#define size 10
int main() {
    int lockers[size],target,empty=0;
    printf("Enter item code in each locker (0 = empty):\n");
    for(int i=0;i<size;i++) {
        printf("Locker %d: ",i+1);
        scanf("%d",&lockers[i]);
    }
    printf("\nEnter item code to search: ");  
    scanf("%d",&target);
    for(int i=0;i<size;i++) {
        if(lockers[i]==0) empty++;
        if(lockers[i]==target) printf("item %d is in locker %d\n",target,i+1);
    }
    printf("Empty lockers: %d",empty);
    return 0;

}