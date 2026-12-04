#include<stdio.h>
#define size 7
int main() {
    int people[size];
    int genuine=0;
    int whoforged[size]={0};
    int forgedfrom[size]={0};
    int forgedTickets=0;
    for(int i=0;i<size;i++) {
        printf("Ticket of person %d: ",i+1);
        scanf("%d",&people[i]);
        for(int j=0;j<i;j++) {
            if(people[i]==people[j]) {
                whoforged[forgedTickets]=i+1;
                forgedfrom[forgedTickets]=j+1;
                forgedTickets++;
                break;
            }
        }
    }
    printf("\n---GATE REPORT---");
    for(int i=0;i<forgedTickets;i++) {
        printf("\nFORGED: person %d used ticket %d, already used by person %d",whoforged[i],people[whoforged[i]-1],forgedfrom[i]);
    }
    printf("\nGenuine: %d Forged: %d",size-forgedTickets,forgedTickets);
    return 0;
}