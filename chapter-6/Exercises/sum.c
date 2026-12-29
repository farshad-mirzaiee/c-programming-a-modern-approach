/*
 * Prompts the user for a series of integers, and prints the sum
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Exercise Program
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int n, sum;

    sum = 0;

    printf("Enter integers (0 to terminate): ");
    scanf("%d", &n);

    while (n != 0) {
        sum += n;
        scanf("%d", &n);
    }
    printf("The sum is: %d\n", sum);
    return 0;
}