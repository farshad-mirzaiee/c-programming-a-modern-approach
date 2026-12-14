/*
 * Prompts user for a number, and calculates how many digits the number contains.
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Projects - Project 1
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num >= 0 && num <= 9)
    {
        printf("The number has 1 digits.");
    } else if (num >= 9 && num <= 99)
    {
        printf("The number has 2 digits.");
    } else if (num >= 100 && num <= 999)
    {
        printf("The number has 3 digits.");
    } else if (num >= 1000 && num <= 9999)
    {
        printf("The number has 4 digits.");
    } else if (num >= 10000 && num <= 99999)
    {
        printf("The number has 5 digits.")
    }

    return 0;
}