//Write a program to modify the value of a variable using a double pointer.
#include <stdio.h>

int main()
{
    int a = 10;
    int *ptr;
    int **dptr;

    ptr = &a;
    dptr = &ptr;

    printf("Original value = %d\n", a);

    **dptr = 50;

    printf("Modified value = %d\n", a);

    return 0;
}