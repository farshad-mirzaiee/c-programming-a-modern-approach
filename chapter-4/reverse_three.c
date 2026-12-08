/*
 * Prompts the user for a three digit number; prints the number with its digits reversed.
 * K.N King's C Programming: A Modern Approach
 * Programming Projects - Chapter 4 - Project 2
 * By Farshad Mirzaiee
 */

#include <stdio.h>
// I have included the answer in two separate ways for this project exercise.
int main(void)
{
    int num;

    printf("Enter a three digit number: ");
    scanf("%3d", &num);

    printf("The reversal is: %d%d%d\n", num % 10, (num / 10) % 10, num / 100);
    return 0;
}

/*
int main(void)
{
    int num, n1, n2, n3;

    printf("Enter a three digit number: ");
    scanf("%3d", &num);

    n1 = num / 100;
    n2 = (num % 100) / 10;
    n3 = (num % 100) % 10;

    printf("The reversal is: %d%d%d\n", n3, n2, n1);
    return 0;
}
*/