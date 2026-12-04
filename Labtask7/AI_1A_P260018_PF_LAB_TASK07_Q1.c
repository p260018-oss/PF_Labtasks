#include<stdio.h>

void printSquare(int,char);
void welcome();

int main() {
    welcome();
    return 0;
    //catagory of welcome function : user defined and return type is void
    //catagory of printsquare function : user defined and return type is void
}

void welcome() {
    int side;
    char c;
    printf("------------------------------\n");
    printf("    Pattern Printer V1.0\n");
    printf("------------------------------\n");
    printf("Enter side: ");
    scanf("%d",&side);
    printf("Enter character: ");
    scanf(" %c",&c);
    printSquare(side,c);
}

void printSquare(int side,char c) {
    for(int i=0;i<side;i++) {
        for(int j=0;j<side;j++) printf("%c ",c);
        printf("\n");
    }
    printf("------------------------------\n");
    printf("    Pattern Printer V1.0\n");
    printf("------------------------------\n");
    welcome();
}