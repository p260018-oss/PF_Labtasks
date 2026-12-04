#include<stdio.h>
int main() {
	int passed=0;
	int failed=0;
	int highest=0;
	float average=0;
	int n;
	int total=0;
	printf("Number of students: ");
	scanf("%d",&n);
	int i;
	for(i=1;i<=n;i++) {
		int marks;
		printf("Marks of student %d: ",i);
		scanf("%d",&marks);
		if(marks>=50) passed++;
		if(marks<50) failed++;
		if(marks>highest) highest=marks;
		total=total+marks;
		average=total/n;	
	}
	printf("Passed: %d\n",passed);
	printf("Failed: %d\n",failed);
	printf("Highest: %d\n",highest);
	printf("Average: %.2f\n",average);
	return 0;
}