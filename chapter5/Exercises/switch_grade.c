/*
 * Prompts the user for a grade, uses switch statement to print English word corresponding with the grade
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 - Switch Statement - Grade exercise 
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int grade;

    printf("Enter the grade: ");
    scanf("%d", &grade);

    switch (grade)
    {
    case 4:
        printf("Excellent\n");
        break;
    case 3: 
        printf("Good\n");
        break;
    case 2: 
        printf("Average\n");
        break;
    case 1:
        printf("Poor\n");
        break;
    case 0:
        printf("Failing\n");
        break;
    
    default:
        printf("Illegal grade\n");
        break;
    }
    return 0;
}