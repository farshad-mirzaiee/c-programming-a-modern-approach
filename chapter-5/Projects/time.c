/*
 * Prompts the user for 24-hour time, then displays it in 12hour time. 
 * K.N King's C Programming: A Modern Approach.
 * Chapter 5 Programming Projects - Project 2.
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int hour, minute;

    printf("Enter the 24-hour time: ");
    scanf("%d:%d", &hour, &minute);
    
    printf("Equivalent 12-hour time: ");
    if (hour == 0)
        printf("12:%.2d AM\n", minute);
    else if (hour < 12)
        printf("%d:%.2d AM\n", hour, minute);
    else if (hour == 12)
        printf("%d:%.2d PM\n", hour, minute);
    else 
        printf("%d:%.2d PM\n", hour - 12, minute);
    
    return 0;
}