/*
 * Prompts the user for all 11 digits of Universal Product Code (UPC), computes the check digit.
 * K.N King's C Programming: A Modern Approach
 * Program Projects - Chapter 4 - Project 5
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int d, i1, i2, i3, i4, i5;
    int j1, j2, j3, j4, j5;

    int first_sum, second_sum, total, check_digit;

    printf("Enter the first 11 digits of a UPC: ");
    scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d", &d, &i1, &i2, &i3, &i4, &i5, &j1, &j2, &j3, &j4, &j5);

    first_sum = d + i2 + i4 + j1 + j3 + j5;
    second_sum = i1 + i3 + i5 + j2 + j4;

    total = 3 * first_sum + second_sum;

    check_digit = 9 - ((total - 1) % 10);

    printf("Check digit: %d\n", check_digit);
    return 0;
}