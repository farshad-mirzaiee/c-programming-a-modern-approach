/*
 * Prompts the user for a numerical grade, converts it to a letter based grade
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Projects - Project 10
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int grade, grade_tens;
    
    printf("Enter a numerical grade: ");
    scanf("%d", &grade);

    if (grade < 0 || grade > 100) {
        printf("Error the grade must be between 0 and 100");
        return 0;
    }
    return 0;
}