//Write a program to divide two numbers using double pointers.
#include <stdio.h>

int main()
{
    int a, b, div;
    int *p1, *p2;
    int **dp1, **dp2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    dp1 = &p1;
    dp2 = &p2;

    if (**dp2 != 0)
    {
        div = **dp1 / **dp2;
        printf("Division = %d", div);
    }
    else
    {
        printf("Division by zero is not possible.");
    }

    return 0;
}