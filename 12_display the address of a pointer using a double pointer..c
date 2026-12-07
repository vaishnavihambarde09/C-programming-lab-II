//Write a program to display the address of a pointer using a double pointer.
#include <stdio.h>

int main()
{
    int a = 50;
    int *ptr;
    int **dptr;

    ptr = &a;
    dptr = &ptr;

    printf("Address of a = %p\n", (void*)&a);
    printf("Address of pointer = %p\n", (void*)&ptr);
    printf("Address using double pointer = %p\n", (void*)dptr);

    return 0;
}