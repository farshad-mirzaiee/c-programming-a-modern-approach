/*
 * Prompts the user for Universal Product Code (UPC), Checks if UPC is valid.
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Projects - Project 6
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main (void)
{
    int d, i1, i2, i3, i4, i5, j1, j2, j3, j4, j5;
    int first_sum, second_sum, total, check_digit;

    printf("Enter the first single digit: ");
    scanf("%d", &d);

    printf("Enter the first group of five digits: ");
    scanf("%1d%1d%1d%1d%1d", &i1, &i2, &i3, &i4, &i5);

    printf("Enter the second group of five digits: ");
    scanf("%1d%1d%1d%1d%1d", &j1, &j2, &j3, &j4, &j5);

    printf("Enter the last single digit: ");
    scanf("%d", &check_digit);

    first_sum = d + i2 + i4 + j1 + j3 + j5;
    second_sum = i1 + i3 + i5 + j2 + j4;

    total = 3 * first_sum + second_sum;

    if (check_digit == 9 - ((total - 1) % 10))
        printf("Valid\n");
    else
        printf("Invalid\n");

    return 0;
}

