/*
 * Prompts the user for a two digit number; prints the number with its digits reversed.
 * K.N King's C Programming: A Modern Approach.
 * Programming Projects - Chapter 4 - Project 1
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int num;

    printf("Enter a two digit numeber: ");
    scanf("%2d", &num);

    printf("The Reversal is: %d%d\n", num % 10, num / 10);
    return 0;
}
