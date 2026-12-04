#include<stdio.h>
int main() {
	int runs;
	int bound=0;
	int dotballs=0;
	int i;
	for(i=1;i<=6;i++) {
		int a;
		printf("Ball %d runs: ",i);
		scanf("%d",&a);
		printf("\n");
		runs+=a;
		if(a>=4) bound++;
		else if(a==0) dotballs++;	
	}
	printf("Total runs : %d\n",runs);
	printf("Boundaries : %d\n",bound);
	printf("Dot Balls : %d\n",dotballs);
	return 0;
}