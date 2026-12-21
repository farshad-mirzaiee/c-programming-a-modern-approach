/*
 * Prompts the user for two dates, indicates which date comes earlier on calendar. 
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Projects - Project 9
 * By Farshad Mirzaiee
 */

#include <stdio.h>

#define EARLIER -1
#define LATER 1
#define SAME 0 

int main(void)
{
    int month_1, day_1, year_1, month_2, day_2, year_2, comparison;

    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month_1, &day_1, &year_1);

    printf("Enter the second date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month_2, &day_2, &year_2);

    if (year_1 != year_2) {
        comparison = year_1 < year_2 ? EARLIER : LATER;
    }
    else if (month_1 != month_2) {
        comparison = month_1 < month_2 ? EARLIER : LATER;
    } 
    else if (day_1 != day_2) {
        comparison = day_1 < day_2 ? EARLIER : LATER;
    } else
    comparison = SAME;

    if (comparison == EARLIER)
        printf("%.2d/%.2d/%.2d is earlier than %.2d/%.2d/%.2d\n",
               month_1, day_1, year_1, month_2, day_2, year_2);
    else if (comparison == LATER)
        printf("%.2d/%.2d/%.2d is earlier than %.2d/%.2d/%.2d\n",
               month_2, day_2, year_2, month_1, day_1, year_1);
    else
        printf("%.2d/%.2d/%.2d is the same as %.2d/%.2d/%.2d\n",
               month_1, day_1, year_1, month_2, day_2, year_2);

    return 0;
}