/*
 * Prints the number, then left-truncates it one digit at a time until it reaches zero.  
 * K.N King's C programming: A Modern Approach
 * Chapter 6 Exercises - Exercise 02
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i;

    i = 9384;

    do {
        printf("%d ", i);
        i /= 10;
    } while (i > 0);

    return 0;
}

/*
 prints: 
 9384 938 93 9 then terminates. 
 */