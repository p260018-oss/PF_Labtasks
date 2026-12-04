#include<stdio.h>
int main() {
	int cs,ms,lp;
	int months=0;
	printf("Laptop price: ");
	scanf("%d",&lp);
	printf("\nCurrent savings: ");
	scanf("%d",&cs);
	printf("\nMonthly saving: ");
	scanf("%d",&ms);
	while(cs<=lp) {
		months++;
		printf("Months %d: savings = %d\n",months,cs+ms);
		cs=cs+ms;
	}
	printf("Sara can buy the laptop after %d month(s)",months);
	return 0;
}