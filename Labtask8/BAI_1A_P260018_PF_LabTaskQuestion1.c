#include <stdio.h>
int main()
{
    int age;
    float cgpa;
    char grade;
    int *ptrage = &age;
    float *ptrcgpa = &cgpa;
    char *ptrgrade = &grade;
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter CGPA: ");
    scanf("%f", &cgpa);
    printf("Enter grade: ");
    scanf(" %c", &grade);
    printf("\nAge   = %d  \t Age via Pointer   = %d  \t&age   = %p\tPage   = %p", age, *ptrage, &age, ptrage);
    printf("\nCGPA  = %.2f\t CGPA via Pointer  = %.2f\t&cgpa  = %p\tPcgpa  = %p", cgpa, *ptrcgpa, &cgpa, ptrcgpa);
    printf("\nGrade = %c  \t grade via Pointer = %c  \t&grade = %p\tPgrade = %p", grade, *ptrgrade, &grade, ptrgrade);
    *ptrage += 1;
    *ptrcgpa += 0.25;
    *ptrgrade += 1;
    printf("\nAfter Changing through pointers: \nAge = %d\tCgpa = %.2f\tGrade = %c", age, cgpa, grade);
    return 0;
}