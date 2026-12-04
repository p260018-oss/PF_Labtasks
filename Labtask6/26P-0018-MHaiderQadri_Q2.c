#include<stdio.h>
int main() {
	char c;
	printf("Enter symbol ");
	scanf("%c",&c);
	for(int i=1;i<=5;i++) {
		for(int j=1;j<=i-1;j++) {
			printf("%c",c);	
		}
		if(i!=1)printf("\n");
	}
	for(int i=1;i<=5;i++) {
		for(int j=5;j>=i;j--) {
			printf("%c",c);
		}
		printf("\n");
	}
	return 0;
}