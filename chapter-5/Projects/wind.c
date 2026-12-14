/*
 * Prompts a user for wind speed in knots, displays the corresponding description.
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Projects - Project 4
 * By Farshad Mirzaiee
 */

/* Speed (knots)    Description
    Less than 1     Calm
    1–3             Light air
    4–27            Breeze
    28–47           Gale
    48–63           Storm
    Above 63        Hurricane
*/

#include <stdio.h>

int main(void)
{
    int speed;

    printf("Enter speed of wind in knots: ");
    scanf("%d", &speed);

    if (speed < 1)
        printf("Calm\n");
    else if (speed < 4)
        printf("Light air\n");
    else if (speed < 28)
        printf("Breeze\n");
    else if (speed < 48)

        printf("Gale\n");
    else if (speed < 64)
        printf("Storm\n");
    else
        printf("Hurricane\n");
    
    return 0;
}   