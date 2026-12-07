//Write a program to add two numbers using double pointers.
#include <stdio.h>

int main()
{
    int a, b, sum;
    int *p1, *p2;
    int **dp1, **dp2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    dp1 = &p1;
    dp2 = &p2;

    sum = **dp1 + **dp2;

    printf("Sum = %d", sum);

    return 0;
}