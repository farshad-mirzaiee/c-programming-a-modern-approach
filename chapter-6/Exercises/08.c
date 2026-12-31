/*
 * What output does this program fragment produce?
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Exercise 8
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i;

    for (i = 10; i >= 1; i /= 2)
        printf("%d ", i++);
    return 0;
}

/*
 * The loop produces: 10 5 3 2 1 1 1 ...
 * It never terminates because i++ increments i inside printf,
 * and the update expression (i /= 2) repeatedly reduces it to 1.
 */