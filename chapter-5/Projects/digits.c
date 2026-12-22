/*
 * Prompts the user for a two-digit number, then prints the English word for that number.
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Project- Project 11
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int tens, ones, num;

    printf("Enter a two-digit number: ");
    scanf("%d", &num);

    if (num < 10 || num > 99) {
        printf("Error: It is not a two-digit number.\n");
        return 0;
    }

    tens = num / 10;
    ones = num % 10;

    printf("Tens: %d\n", tens);
    printf("Ones: %d\n", ones);

    return 0;
}