//Write a program to display the value of a variable using a double pointer.
#include <stdio.h>

int main()
{
    int a = 100;
    int *ptr;
    int **dptr;

    ptr = &a;
    dptr = &ptr;

    printf("Value of a = %d\n", **dptr);

    return 0;
}