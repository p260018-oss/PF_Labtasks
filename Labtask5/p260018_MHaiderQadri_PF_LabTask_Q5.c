#include<stdio.h>
int main() {
	int total;
	printf("----------------------------\n");
	printf("Choice    Item     Price(Rs)\n");
	printf("----------------------------\n");
	printf("  1       Tea            60\n");
	printf("  2       Samosa         40\n");
	printf("  3       Sandwich       180\n");
	printf("  4       Checkout        -");
	int cont=1;
	int bill=0;
	do {
		int choice;
		int quantity;
		printf("\nEnter choice: ");
		scanf("%d",&choice);
		if(choice>=5) {
			printf("Invalid Choice. Try again.");
			continue;
		}
		if(choice==4) {
			cont=0;
			break;
		}		
		printf("\nQuantity: ");
		scanf("%d",&quantity);
		total+=quantity;
		if(choice==1) bill+=quantity*60;
		else if(choice==2) bill+=quantity*40;
		else if(choice==3) bill+=quantity*180; 
		printf("\nCurrent bill: Rs %d",bill);
		printf("\n...\n");
	}while(cont);
	printf("\nTotal items: %d",total);
	printf("\nBill: %d",bill);
	int discount=bill*0.10;
	if(bill>1000) {
		printf("\nDiscount: %d",discount);
	}
	printf("\nPayable: %d",bill-discount);
	return 0;
}