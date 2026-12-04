#include<stdio.h>
#define size 7
int main() {
    int guards[size];
     printf("Enter guard IDs for Day 1 to Day 7: \n");
    for(int i=0;i<size;i++) {
        printf("Day %d: ",i+1);
        scanf("%d",&guards[i]);
    }
    int k;
    int newRoster[size];
    printf("Shift roster forward by how many days (1-6)? ");
    scanf("%d",&k);
    for(int i=0;i<size;i++) newRoster[i]=guards[(i+1+k)%7];
    printf("\nDay    Old   New\n");
    for(int i=0;i<size;i++) {
        printf("Day %d   %d    %d\n",i+1,guards[i],newRoster[i]);
    }
    int id;
    int reqDuty=0;
    printf("\nEnter your guard ID: ");
    scanf("%d",&id);
    for(int i=0;i<size;i++) if(newRoster[i]==id) reqDuty=i+1;
    printf("Guard %d now has duty on Day %d.",id,reqDuty);
    return 0;
}