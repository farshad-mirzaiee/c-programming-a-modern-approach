/*
 * Prompts the user for an integer and counts the number of its digits
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Program Exercise
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void) 
{
    int digits, n;

    digits = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    do {
        n = n / 10;
        digits++;
    } while (n > 0);

    printf("The integer has %d digit(s).\n", digits);
    return 0;

}