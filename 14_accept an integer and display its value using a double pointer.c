//Write a program to accept an integer and display its value using a double pointer.
#include <stdio.h>

int main()
{
    int a;
    int *ptr;
    int **dptr;

    ptr = &a;
    dptr = &ptr;

    printf("Enter an integer: ");
    scanf("%d", ptr);

    printf("Value = %d\n", **dptr);

    return 0;
}