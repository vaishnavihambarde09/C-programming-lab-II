//Write a program to multiply two numbers using pointers.
#include <stdio.h>

int main()
{
    int a, b, mul;
    int *p1, *p2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    mul = (*p1) * (*p2);

    printf("Multiplication = %d", mul);

    return 0;
}