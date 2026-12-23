/*
 * Prompts the user for a two-digit number, then prints the English word for that number.
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Project- Project 11
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int tens, ones, num;

    printf("Enter a two-digit number: ");
    scanf("%d", &num);

    if (num < 10 || num > 99) {
        printf("Error: It is not a two-digit number.\n");
        return 0;
    }

    tens = num / 10;
    ones = num % 10;

    printf("You entered the number ");

    if (tens == 1) {
        switch (ones)
        {
        case 0:
            printf("ten.\n");
            break;
        case 1:
            printf("eleven.\n");
            break;
        case 2: 
            printf("twelve.\n");
            break;
        case 3:
            printf("thirteen.\n");
            break;
        case 4:
            printf("fourteen.\n");
            break;
        case 5:
            printf("fifteen.\n");
            break;
        case 6:
            printf("sixteen.\n");
            break;
        case 7:
            printf("seventeen.\n");
            break;
        case 8:
            printf("eighteen.\n");
            break;
        case 9:
            printf("nineteen.\n");
            break;
        } 
    } else {
            switch (tens)
            {
            case 2:
                printf("twenty-");
                break;
            case 3:
                printf("thirty-");
                break;
            case 4:
                printf("fourty-");
                break;
            case 5:
                printf("fifty-");
                break;
            case 6:
                printf("sixty-");
                break;
            case 7:
                printf("seventy-");
                break;
            case 8:
                printf("eighty-");
                break;
            case 9:
                printf("ninety-");
                break;
            }
        }
       return 0;
} 
