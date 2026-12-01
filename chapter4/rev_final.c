/*
 * Prompts the user for a three digit number, prints the number in reversed without using arithmetic to split number in three.
 * K.N King's C Programming: A Modern Approach
 * Programming Projects - Chapter 4 - Project 3
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
	int n1, n2, n3;

	printf("Enter a three digit number: ");
	scanf("%1d%1d%1d", &n1, &n2, &n3);

	printf("The reversal is: %d%d%d\n", n3, n2, n1);
	return 0;
}