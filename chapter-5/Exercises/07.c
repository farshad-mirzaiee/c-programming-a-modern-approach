/*
 * Calcualtes the value of statement based on value of i;
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Exercises - Exercise 07.
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i;
    i = 17;
    
    printf("%d\n", i >= 0 ? i : -i);
    return 0;
}

/* i >= 0 ? i : -i computes the absolute value |i|.
 * If i is 0 or positive, ?: picks i. If i is negative, ?: picks -i, but since i = -17 and : picks -i then -(-17) prints postive value.
 * The printed value is never negative, but the variable i itself is unchanged.
 * Examples: i = 17 prints 17, i = -17 prints 17, i = 0 prints 0 */