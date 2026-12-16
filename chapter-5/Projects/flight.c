/*
 * Prompts the user for a time, calculates the departure and arrival time. 
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Projects - Project 8
 * By Farshad Mirzaiee
 */

/*
The following table shows the daily flights from one city to another:
Departure time          Arrival time
 8:00 a.m.               10:16 a.m.
 9:43 a.m.               11:52 a.m.
 11:19 a.m.              1:31 p.m.
 12:47 p.m.              3:00 p.m.
 2:00 p.m.               4:08 p.m.
 3:45 p.m.               5:55 p.m.
 7:00 p.m.               9:20 p.m.
 9:45 p.m.               11:58 p.m.
*/

#include <stdio.h>

int main(void)
{
    int hour, minute, min_since_midnight;
    int departure1, departure2, departure3, departure4, 
        departure5, departure6, departure7, departure8;

    departure1 = 8 * 60;
    departure2 = 9 * 60 + 43;
    departure3 = 11 * 60 + 19;
    departure4 = 12 * 60 + 47;
    departure5 = 14 * 60;
    departure6 = 15 * 60 + 45;
    departure7 = 19 * 60;
    departure8 = 21 * 60 + 45;


    printf("Enter 24-hour time: ");
    scanf("%d:%d", &hour, &minute);

    min_since_midnight = hour * 60 + minute;

    if (min_since_midnight <= departure1 + ((departure2 - departure1) / 2))
        printf("The closest departure time is 8:00 a.m., arrive at 10:16 a.m.\n");
    else if (min_since_midnight <= departure2 + ((departure3 - departure2) / 2))
        printf("The closest departure time is 9:43 a.m., arrive at 11:52 a.m.\n");
    else if (min_since_midnight <= departure3 +  ((departure4 - departure3) / 2))
        printf("The closest departure time is 11:19 a.m., arrive at 1:31 p.m.\n");
    else if(min_since_midnight <= departure4 + ((departure5 - departure4) / 2))
        printf("The closest departure time is 12:47 p.m., arrive at 3:00 p.m.\n");
    else if(min_since_midnight <= departure5 + ((departure6 - departure5) / 2))
        printf("The closest departure time is 2:00 p.m., arrive at 4:08 p.m.\n");
    else if (min_since_midnight <= departure6 + ((departure7 - departure6) / 2))
        printf("The closest departure time is 3:45 p.m., arrive at 5:55 p.m.\n");
    else if (min_since_midnight <= departure7 + ((departure8 - departure7) / 2))
        printf("The closest departure time is 7:00 p.m., arrive at 9:20 p.m.\n");
    else
        printf("The closest departure time is 9:45 p.m., arrive at 11:58 p.m.\n");
    return 0;
}