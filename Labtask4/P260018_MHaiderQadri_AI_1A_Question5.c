#include<stdio.h>
int main() {
	int a,b,c;
	printf("Enter the three numbers: \n");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b) if(a>c) printf("Greatest number is %d",a);
	if(b>a) if(b>c) printf("Greatest number is %d",b);
	else printf("Greatest number is %d",c);
	return 0;
}