#include<stdio.h>
int main() {
    int sum=0;
    int diag_arr[5];
    int table[5][5];
    for(int i=0;i<5;i++)
        for(int j=0;j<5;j++) {
            table[i][j]=(i+1)*(j+1);
            sum+=table[i][j];
        }
    printf("Multiplication table (5 x 5):\n");
    for(int i=0;i<5;i++) {
        for(int j=0;j<5;j++) {
            printf("%4d",table[i][j]);
            // if(i==0) printf(" ");
            // if(i==1&&j!=3) printf("   ");
            // else printf("  ");
            // if(i==2&&j!=2) printf(" ");
            // if(i==2&&j==3) printf(" ");
            // else printf("  ");
            // if(i==3&&j==0) printf(" ");
        }
        diag_arr[i]=table[i][i];
        printf("\n");
    }
    printf("Diagonal: ");
    for(int i=0;i<5;i++) printf("%d ",diag_arr[i]);
    printf("\nSum of all numbers: %d",sum);
    return 0;
}