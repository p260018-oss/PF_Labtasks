#include <stdio.h>

void circleInfo(float *radius, float *area, float *circumference);

int main()
{
    float radius, area, circumference;
    printf("\nEnter radius: \n");
    scanf("%f", &radius);
    if (radius < 0)
    {
        printf("Radius cannot be negative.");
        main();
        return 0;
    }
    circleInfo(&radius, &area, &circumference);
    printf("Area : %.2f", area);
    printf("\nCircumference: %.2f", circumference);
    return 0;
}

void circleInfo(float *radius, float *area, float *circumference)
{
    *area = 3.14159 * ((*radius) * (*radius));
    *circumference = 2 * 3.14159 * (*radius);
}