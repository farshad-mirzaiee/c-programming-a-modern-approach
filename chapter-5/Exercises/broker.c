/*
 * Prompts user to enter value of trade, calculates the broker's comission
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 - Exercises - exercise 1
 * By Farshad Mirzaiee
 */

 #include <stdio.h>

 int main(void)
 {
    float value, comission;

    printf("Enter the value of trade: ");
    scanf("%f", &value);

    if (value < 2500.00f)
        comission = 30.00f + 0.017 * value;
    else if (value < 6250.00f)
        comission = 56.00f + 0.0066 * value;
    else if (value < 20000.00f)
        comission = 76.00f + 0.0034 * value;
    else if (value < 50000.00f)
        comission = 100.00f + 0.0022 * value;
    else if (value < 500000.00f)
        comission = 155.00f + 0.0011 * value;
    else 
        comission = 255.00f + 0.0009 * value;
    
    if (comission < 39.00f)
        comission = 39.00f;

    printf("Comission: %.2f\n", comission);
    return 0;
 }