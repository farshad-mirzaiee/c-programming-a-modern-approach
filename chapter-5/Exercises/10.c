/*
 * What output does the following program fragment produce?
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Exercises - Exercise 10
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    int i;

    i = 1;

    switch (i % 3)
    {
    case 0: printf("Zero\n");
    case 1: printf("One\n");
    case 2: printf("Two\n");
    }
}

/* i % 3 is 1, so execution enters at case 1 and prints "one". With no break it falls through
 * into case 2 and prints "two". case 0 is skipped. Output: "onetwo" */