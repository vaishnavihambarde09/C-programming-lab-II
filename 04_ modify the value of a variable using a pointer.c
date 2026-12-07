//Write a program to modify the value of a variable using a pointer.
#include <stdio.h>

int main()
{
    int a = 10;
    int *ptr;

    ptr = &a;

    printf("Original value = %d\n", a);

    *ptr = 20;

    printf("Modified value = %d\n", a);

    return 0;
}