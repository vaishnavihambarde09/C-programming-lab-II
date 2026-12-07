//Write a program to declare a double pointer and display the value of a variable.
#include <stdio.h>

int main()
{
    int a = 50;
    int *ptr;
    int **dptr;

    ptr = &a;
    dptr = &ptr;

    printf("Value of a = %d\n", a);
    printf("Value using pointer = %d\n", *ptr);
    printf("Value using double pointer = %d\n", **dptr);

    return 0;
}