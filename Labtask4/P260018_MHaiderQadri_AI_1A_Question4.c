#include<stdio.h>
int main() {
	float weight,height,BMI;
	printf("Enter weight : \n");
	scanf("%f",&weight);
	printf("Enter height: \n");
	scanf("%f",&height);
	BMI=(weight)/(height*height);
	if(BMI<18.5) printf("BMI: %f\nUnderweight",BMI);
	else if(BMI>=18.5&&BMI<25) printf("BMI: %f\nNormal",BMI);
	else if(BMI>=25&&BMI<30) printf("BMI: %f\nOverweight",BMI);
	else if(BMI>=30) printf("BMI: %f\nOverweight",BMI);
	return 0;
}