/*
 * Prints powers of 2 between 1 and 128 
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Exercise 01
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i;

    i = 1;
    while (i <= 128) {
        printf("%d ", i);
        i *= 2;
    }
}