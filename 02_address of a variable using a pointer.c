//Write a program to display the address of a variable using a pointer.
#include <stdio.h>

int main()
{
    int a = 10;
    int *ptr;

    ptr = &a;

    printf("Address of a = %p\n", (void*)&a);
    printf("Address using pointer = %p\n", (void*)ptr);

    return 0;
}