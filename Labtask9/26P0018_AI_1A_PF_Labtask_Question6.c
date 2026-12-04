#include<stdio.h>
#define size 6
int main() {
    int rollno[size],marks[size];
    for(int i=0;i<size;i++) {
        printf("Student %d - roll no and marks: ",i+1);
        scanf("%d%d",&rollno[i],&marks[i]);
    }
    for(int i=0;i<size-1;i++) {
        for(int j=i+1;j<size;j++) {
            if(marks[i]<marks[j]) {
                marks[i]=marks[i]+marks[j];
                marks[j]=marks[i]-marks[j];
                marks[i]=marks[i]-marks[j];
                rollno[i]=rollno[i]+rollno[j];
                rollno[j]=rollno[i]-rollno[j];
                rollno[i]=rollno[i]-rollno[j];
            }
        }
    }
    printf("Rank   Roll   Marks\n");
    for(int i=0;i<size;i++) {
        printf("   %d\t %d\t %d\n",i+1,rollno[i],marks[i]);
    }
    printf("\nPosition holders: \n1st: Roll %d (%d marks)\n2nd: Roll %d (%d marks)\n3rd: Roll %d (%d marks)",rollno[0],marks[0],rollno[1],marks[1],rollno[2],marks[2]);
    return 0;
}