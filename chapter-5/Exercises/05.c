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

/* Legal, but it doesn't do what it looks like. It is parsed as ((n >= 1) <= 10).
 * (n >= 1) yields only 0 or 1, and both are <= 10, so the condition is
 * ALWAYS true. For n = 0: (0 >= 1) -> 0, then (0 <= 10) -> 1, so the
 * printf runs even though 0 is not between 1 and 10.
 *
 * We want true only when n is between 1 and 10 inclusive, so compare n to
 * both bounds and require both with the logical AND operator '&&':
 */