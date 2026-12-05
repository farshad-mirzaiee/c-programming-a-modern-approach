/*
 * Prompts the user for a grade, and prints the English word that corresponds with the grade
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 - Switch Statement, Exercise grade.c 
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int grade;

    printf("Enter the grade: ");
    scanf("%d", &grade);

    if (grade == 4)
        printf("Excellent\n");
    else if (grade == 3)
        printf("Good\n");
    else if (grade == 2)
        printf("Average\n");
    else if (grade == 1)
        printf("Poor\n");
    else if (grade == 0)
        printf("Failing");
    else
        printf("Illegal grade");
    return 0;
}