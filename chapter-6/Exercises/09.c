/*
 * Translate the for statement of Exercise 8 into an equivalant while statement.
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Exercise 9
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i;

    i = 10;

    while (i >= 1) {
        i /= 2;
        printf("%d ", i);
        i++;
    }
    return 0;
}

/*
 * Equivalent while-loop translation of the for statement.
 * The division occurs before printing, and the increment
 * occurs afterward.
 */