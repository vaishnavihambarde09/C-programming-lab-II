//Write a program to swap two numbers using double pointers.
#include <stdio.h>

int main()
{
    int a, b, temp;
    int *p1, *p2;
    int **dp1, **dp2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    dp1 = &p1;
    dp2 = &p2;

    temp = **dp1;
    **dp1 = **dp2;
    **dp2 = temp;

    printf("After swapping:\n");
    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);

    return 0;
}