//Write a program to divide two numbers using pointers.
#include <stdio.h>

int main()
{
    int a, b, div;
    int *p1, *p2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    if (*p2 != 0)
    {
        div = *p1 / *p2;
        printf("Division = %d", div);
    }
    else
    {
        printf("Division by zero is not possible.");
    }

    return 0;
}