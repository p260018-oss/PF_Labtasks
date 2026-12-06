#include<stdio.h>
int main() {
    int shopA[2][3],shopB[2][3];
    int total[2][3];
    int itemsSold=0;
    printf("Branch A sales (row 1 = Cakes, row 2 = Breads):\n");
    for(int i=0;i<2;i++) {
        for(int j=0;j<3;j++) {
            scanf("%d",&shopA[i][j]);
            itemsSold+=shopA[i][j];
        }
    }
    printf("Branch B sales (row 1 = Cakes, row 2 = Breads):\n");
    for(int i=0;i<2;i++) {
        for(int j=0;j<3;j++) {
            total[i][j]=0;
            scanf("%d",&shopB[i][j]);
            itemsSold+=shopB[i][j];
        }
    }
    for(int i=0;i<2;i++) {
        for(int j=0;j<3;j++) {
            total[i][j]+=shopA[i][j]+shopB[i][j];
        }
    }
    printf("Combined sales   Mon   Tue   Wed\n");
    for(int i=0;i<2;i++) {
        if(i==0) printf("Cakes:\t\t  ");
        else printf("Breads:\t\t  ");
        for(int j=0;j<3;j++) printf("%d    ",total[i][j]);
        printf("\n");
    }
    printf("Total items sold: %d",itemsSold);
    return 0;
}