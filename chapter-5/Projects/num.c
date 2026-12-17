/*
 * Prompts user for four numbers, prints the largest and smallest of the numbers.
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Programming Projects - Project 7
 * By Farshad Mirziaee
 */

#include <stdio.h>

int main(void)
{
    int n1, n2, n3, n4, smallest, largest;

    printf("Enter four integers: ");
    scanf("%d %d %d %d", &n1, &n2, &n3, &n4);

    if (n1 >= n2) {
        largest = n1;
        smallest = n2; 
    } else {
        largest = n2;
        smallest = n1;
    }

    if (n3 > largest) {
        largest = n3;
    } else if (n3 < smallest) {
        smallest = n3;
    }

    if (n4 > largest) {
        largest = n4;
    } else if (n4 < smallest){
        smallest = n4;
    }

    printf("Largest: %d\nSmallest: %d\n", largest, smallest);
    return 0;
}
