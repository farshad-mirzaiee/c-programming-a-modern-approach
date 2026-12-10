/*
 * Calculates the value of i depending on i < j, i == j, i > j;
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Exercises - Exercise 4
 * By Farshad Mirzaiee 
 */

#include <stdio.h>

int main(void)
{
    int i, j;

    i = 5;
    j = 6;

    printf("%d\n", (i > j) -  (i < j));
    return 0;
}

/* i = 5, j = 6: (i > j) is 0 and (i < j) is 1, so 0 - 1 prints -1 (i is less than j) */
