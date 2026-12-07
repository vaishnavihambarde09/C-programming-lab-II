//Write a program to accept and display a number using a pointer.#include <stdio.h>
#include <stdio.h>

int main(void) {
    int num;
    int *ptr = &num;

    printf("Enter a number: ");
    scanf("%d", ptr);

    printf("You entered: %d\n", *ptr);

    return 0;
}