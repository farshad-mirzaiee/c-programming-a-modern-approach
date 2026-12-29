/*
 * Prompts user for a number, and starts counting down from that number.
 * K.N Kings C Programming: A Modern Approach
 * Chapter 6 Exercises - Exercises while loop
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int n, i;

    printf("Enter a number for the countdown: ");
    scanf("%d", &n);

    i = n;
    while (i > 0) {
        printf("T minues %d and counting\n", i);
        i--;
    }

    return 0;
}