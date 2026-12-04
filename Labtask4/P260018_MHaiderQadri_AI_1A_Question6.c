#include<stdio.h>
int main() {
	int w;
	printf("Enter the weight of the watermelon: \n");
	scanf("%d",&w);
	if(w>2&&w%2==0) printf("YES");
	else printf("No");
	return 0;
}