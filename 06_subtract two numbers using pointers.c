//Write a program to subtract two numbers using pointers.
#include <stdio.h>

int main()
{
    int a, b, sub;
    int *p1, *p2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    sub = *p1 - *p2;

    printf("Subtraction = %d", sub);

    return 0;
}