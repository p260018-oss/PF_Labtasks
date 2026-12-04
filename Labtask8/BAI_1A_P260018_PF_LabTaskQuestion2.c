#include <stdio.h>

void swap(int *a, int *b);
void sortThree(int *a, int *b, int *c);
int main()
{
    int a, b, c;
    printf("Enter three numbers : \n");
    scanf("%d%d%d", &a, &b, &c);
    sortThree(&a, &b, &c);
    return 0;
}

void swap(int *a, int *b)
{
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

void sortThree(int *a, int *b, int *c)
{
    printf("Before: %d\t%d\t%d", *a, *b, *c);
    if (*a > *b)
        swap(a, b);
    if (*a > *c)
        swap(a, c);
    if (*b > *c)
        swap(b, c);
    printf("\nAfter: %d\t%d\t%d", *a, *b, *c);
}
