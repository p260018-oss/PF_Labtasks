#include<stdio.h>
int main() {
	int first,second,third;
	int yes=0;
	printf("Enter the three sides: \n");
	scanf("%d%d%d",&first,&second,&third);
	if(first+second>third&&second+third>first&&first+third>
	second) {
	yes=1;
	}
	if(yes) {
		if(first==second&&first==third) printf("Equilateral");
		else if(first==second&&first!=third||second==third&&second!=first||third==first&&first!=second) printf("Isosceles");
		else if(first!=second&&second!=third) printf("Scalene");
	}
	if(!yes) printf("Not a triangle");
	return 0;
}