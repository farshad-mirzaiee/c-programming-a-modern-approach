/*
 * Translate program 1 of exercise to a for statement.
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Exercise 06
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i;

    for (i = 1; i <= 128; i *= 2)
        printf("%d|", i);
    
    return 0;
}