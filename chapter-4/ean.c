/*
 * Prompts user for European Article Number (EAN), calculates the check digit.
 * K.N King's C Programming: A Modern Approach
 * Program project - Chapter 4 - Project 6
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int n1, n2, n3, n4, n5,
        n6, n7, n8, n9, n10, n11, n12;
    
    int first_sum, second_sum, total, check_digit;

    printf("Enter the first 12 digits of an EAN: ");
    scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d", &n1, &n2, &n3, &n4, &n5, &n6, &n7, &n8, &n9, &n10, &n11, &n12);

    first_sum = n2 + n4 + n6 + n8 + n10 + n12;
    second_sum = n1 + n3 + n5 + n7 + n9 + n11;


    total = (3 * first_sum + second_sum) - 1;
    
    check_digit =  total  / 10;
    printf("Check digit: %d\n", check_digit);
    
    return 0;
}