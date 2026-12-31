/*
 * Prints the values 5 4 3 2 - a countdown that stops at 2 instead of 1.
 * K.N King's C Programming: 
 * 
 * 
 */

#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 5, j = i - 1; i > 0, j > 0; --i , j = i - 1)
        printf("%d ", i);
    return 0;
}
/* Prints 5 4 3 2. 1 isn't printed: after printing 2, i drops to 1 and j to 0, so the
   condition j > 0 fails and the loop exits before the body can run. */