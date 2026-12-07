//Write a program to multiply two numbers using double pointers.
#include <stdio.h>

int main()
{
    int a, b, mul;
    int *p1, *p2;
    int **dp1, **dp2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    dp1 = &p1;
    dp2 = &p2;

    mul = **dp1 * **dp2;

    printf("Multiplication = %d", mul);

    return 0;
}