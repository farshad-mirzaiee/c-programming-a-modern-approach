/*
 * Translate the program fragment of exercise 2 into a single for statement.
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Exercise 7
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i;

    for (i = 9384; i > 0; i /= 10) {
        printf("%d ", i);
    }
    return 0;
}