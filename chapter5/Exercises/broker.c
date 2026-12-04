/*
 * Calculates a broker's comission. 
 * K.N King's C Programming: A Modern Approach
 * Exercise - Chapter 5 - Exercise 1
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    float value, comission;

    printf("Enter the value of trade: ");
    scanf("%f", &value);

    if (value < 2500.00f)
        comission = 30.00f + 0.017f * value;
    else if (value < 6350.00f)
        comission = 56.00f + 0.0066f * value;
    else if (value < 20000.00f)
        comission = 76.00f + 0.0034f * value;
    else if (value < 50000.00f)
        comission = 100.00f + 0.0022f * value;
    else if (value < 500000.00f)
        comission = 155.00f + 0.0011f * value;
    else
       comission = 255.00f + 0.009 * value;
    
    if (comission < 39.00f)
        comission = 39.00f;
        
    printf("Comission: %.2f\n", comission);
    return 0;
}