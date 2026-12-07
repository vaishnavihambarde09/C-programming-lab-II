//Write a program to subtract two numbers using double pointers.
#include <stdio.h>

int main()
{
    int a, b, sub;
    int *p1, *p2;
    int **dp1, **dp2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    dp1 = &p1;
    dp2 = &p2;

    sub = **dp1 - **dp2;

    printf("Subtraction = %d", sub);

    return 0;
}