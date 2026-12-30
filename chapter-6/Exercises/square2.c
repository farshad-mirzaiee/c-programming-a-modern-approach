/*
 * Prints a table of squares using a for statement
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Program Exercise
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void) 
{
    int i, n;

    printf("This program prints a table of squares using a for statement.\n");
    printf("Enter number of enteries for table: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
        printf("%10d%10d\n", i, i * i);
    return 0;
}