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

    printf("Enter 24-hour time: ");
    scanf("%2d:%2d", &hour, &minute);

    min_since_midnight = hour * 60 + minute;

    printf("Minutes since midnight: %d", min_since_midnight);
}