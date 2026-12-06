#include<stdio.h>
int main() {
    int sheet[3][4];
    int topper=0;
    int highest_marks=0;
    for(int i=0;i<3;i++) {
        printf("Enter 4 marks of Student %d: ",i+1);
        for(int j=0;j<4;j++) scanf("%d",&sheet[i][j]);
    }
    printf("\n");
    printf("Student  Sub1  Sub2  Sub3  Sub4  Total  Average\n");
    for(int i=0;i<3;i++) {
        printf("Student %d  ",i+1);
        int curr_row=0;
        float curr_avg=0.0;
        for(int j=0;j<4;j++) {
            curr_row+=sheet[i][j];
            printf("%d     ",sheet[i][j]);
            if(j==3) {
                curr_avg=curr_row/4.0;
                printf("%d    %.2f",curr_row,curr_avg);
            }
            if(highest_marks<curr_row) {
                highest_marks=curr_row;
                topper=i+1;
            }
        }
        printf("\n");
    }
    printf("Class topper: Student %d with %d marks",topper,highest_marks);
    return 0;
}