/*
 * Evaluates two if statements. 
 * K.N King's C Prgoramming: A Modern Approach
 * Chapter 5 Exercises - Exercise 09
 * By Farshad Mirzaiee
 */

/*Are the following if statements equivalent? If not, why not?
    if (score >= 90)            if (score < 60)
        printf("A");                    printf("F");
    else if (score >= 80)       else if (score < 70)
        printf("B");                    printf("D");
    else if (score >= 70)       else if (score < 80)
        printf("C");                    printf("C");
    else if (score >= 60)       else if (score < 90)
        printf("D");                    printf("B");
    else                        else
        printf("F");                    printf("A");*/

#include <stdio.h>
int main(void)
{
    int score;

    printf("Enter score: ");
    scanf("%d", &score);

    if (score >= 90)
        printf("A");
    else if (score >= 80)
        printf("B");
    else if (score >= 70)
        printf("C");
    else if (score >= 60)
        printf("D");
    else
        printf("F");

    return 0;
}

// Yes, the above if statements are equal, the second one just evaluates the score in reverse. 