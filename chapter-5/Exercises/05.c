/*
 * Checks whether the if statement is legal.
 * K.N King's C Programming: A Modern Approach.
 * Chapter 5 Exercises - Exercise 05
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int n;
    
    n = 0;

    if (n >= 1 <= 10)
        printf("n is between 1 and 10\n");
    
    return 0;
}

/* Parsed as (n >= 1) <= 10: the first comparison gives 0 or 1, and both are <= 10, so this is ALWAYS true */