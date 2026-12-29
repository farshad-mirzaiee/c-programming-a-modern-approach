/*
 * Prints a table of squares using while statement
 * K.N King's C Programming: A Modern Approach
 * Chapter 6 Exercises - Exercise Programs
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void){
    
    int i, n;

    printf("This program prints a table of squares.\n");
    printf("Enter number of enteries in the table: ");
    scanf("%d", &n);

    i = 1;
    while (i <= n) {
        printf("%10d%10d\n", i, i * i);
        i++;
    }
    return 0;
}