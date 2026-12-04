#include<stdio.h>
int main() {
	int pin=4321;
	int attempts=3;
	while(attempts) {
		attempts--;
		int PIN;
		printf("Enter PIN: ");
		scanf("%d",&PIN);
		if(PIN==pin) {
			printf("Access Granted.");
			break;
		}
		else {
			printf("Wrong PIN. %d Attempt(s) left\n",attempts);
		}
		if(attempts==0) printf("Card blocked. Please contact your bank");
	}
	return 0;
}