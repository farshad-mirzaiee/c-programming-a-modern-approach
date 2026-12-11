/*
 * Checks whether the if statement is legal.
 * K.N King's C Programming: A Modern Approach.
 * Chapter 5 Exercises - Exercise 06.
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int n;

    n = 5;

    if (n == 1-10)
        printf("n is between 1 and 10\n");
    
    return 0;
}

/* Legal, but it doesn't do what it looks like. The additive operator '-' has
 * higher precedence than the equality operator '==', so this is parsed as
 * (n == (1-10)), which is (n == -9). The printf runs only when n is -9.
 * The intent was to test that n is between 1 and 10, but 1-10 is a
 * subtraction, not a range.
 */