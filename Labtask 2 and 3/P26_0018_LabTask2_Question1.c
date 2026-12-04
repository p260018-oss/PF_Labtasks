#include<stdio.h>
int main() {
	float time,distance,speed;
	printf("Enter the time in hours: \n");
	scanf("%f",&time);
	printf("Enter the distance in kilometers: \n");
	scanf("%f",&distance);
	speed=distance/time;
	printf("The average speed is : %.2f m/s",speed);
	return 0;
}