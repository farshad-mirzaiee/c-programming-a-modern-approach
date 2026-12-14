/*
 * Prompts user to input income amount, calculates income tax. 
 * K.N King's C programming: A Modern Approach
 * Chapter 5 Programming Project - Project 5
 * By Farshad Mirzaiee
 */

/* 
Income                  Amount of tax
Not over $750           1% of income
$750–$2,250             $7.50 plus 2% of amount over $750
$2,250–$3,750           $37.50 plus 3% of amount over $2,250
$3,750–$5,250           $82.50 plus 4% of amount over $3,750
$5,250–$7,000           $142.50 plus 5% of amount over $5,250
Over $7,000             $230.00 plus 6% of amount over $7,000
*/ 

#include <stdio.h>

int main(void)
{
    float income, tax;

    printf("Enter income amount: ");
    scanf("%f", &income);

    if (income <= 750)
        tax = income * 0.01f;
    else if (income <= 2250)
        tax = 7.50f + ((income - 750) * 0.02f);
    else if (income <= 3750)
        tax = 37.50f + ((income - 2250) * 0.03f);
    else if (income <= 5250)
        tax = 82.50f + ((income - 3750) * 0.04f);
    else if (income <= 7000)
        tax = 142.50f + ((income - 5250) * 0.05f);
    else 
        tax = 230.00f + ((income - 7000) * 0.06f);

    printf("Income tax is: %.2f\n", tax);
    return 0;
}