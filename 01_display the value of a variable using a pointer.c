//Write a program to display the value of a variable using a pointer.
#include <stdio.h>

int main()
{
    int a = 10;
    int *ptr;

    ptr = &a;

    printf("Value of a = %d\n", a);
    printf("Value using pointer = %d\n", *ptr);

    return 0;
}