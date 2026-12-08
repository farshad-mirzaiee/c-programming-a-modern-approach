/*
 * Prompts the user to enter a number between 0 & 32767; displays it in octal base
 * K.N King's C Programming: A Modern Approach
 * Program projects - Chapter 4 - Project 4
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int num, octal;

    printf("Enter a number between 0 and 32767: ");
    scanf("%d", &num);

    int n1, n2, n3, n4, n5;
    n1 = n2 = n3 = n4 = n5 = 0;

    n5 = num % 8;
    n4 = (num / 8) % 8;
    n3 = ((num / 8) / 8) % 8;
    n2 = (((num / 8) / 8) / 8) % 8;
    n1 = ((((num / 8) / 8) / 8) / 8) % 8;

    printf("In Octal, your number is: %d%d%d%d%d\n", n1, n2, n3, n4, n5);
    return 0;
}