/*
 * Simplified if statement; 
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Exercises - Exercise 08
 * By Farshad Mirzaiee
 */

/*The following if statement is unnecessarily complicated. Simplify it as much as possible.
(Hint: The entire statement can be replaced by a single assignment.)
if (age >= 13)
    if (age <= 19)
        teenager = true;
    else
        teenager = false;
else if (age < 13)
    teenager = false;
*/

#include <stdio.h>
#define TRUE 1
#define FALSE 0

int main(void)
{
    int age, teenager;

    age = 13;
    teenager = age >= 13 && age <= 19 ? TRUE : FALSE;

    printf("Age: %d\nTeenager: %d\n", age, teenager);
    
    return 0;
}