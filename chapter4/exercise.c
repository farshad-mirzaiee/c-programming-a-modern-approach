/*
 * Chapter 4 Exercises
 * K.N King's C Programming: A Modern Approach
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i, j, k;

    /* i = 5;
    j = 3;
    printf("%d %d", i / j, i % j);
    return 0; */

    /* i = 2; 
    j = 3;

    printf("%d", (i + 10) % j);
    return 0; */ 

    /* i = 7;
    j = 8;
    k = 9;

    printf("%d", (i + 10) % k / 10);
    return 0; */

    i = 1; 
    j = 2;
    k = 3;

    printf("%d", (i + 5) % (j + 2) / k);
    return 0;
}