#include<stdio.h>
int main() {
	int x,y;
	printf("Enter values of x and y : \n");
	scanf("%d%d",&x,&y);
	if(x==0&&y!=0) {
		printf("On Y-axis");
	}	
	else if(y==0&&x!=0) {
		printf("On X-axis");
	}
	else if(x!=0&&y!=0) {
		if(x>0&&y>0) printf("First Quadrant");
		else if(x>0&&y<0) printf("Fourth Quadrant");
		else if(x<0&&y>0) printf("Seond Quadrant");
		else printf("Third Quadrant");
	}
	return 0;
}