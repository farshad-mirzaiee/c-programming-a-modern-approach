/*
 * Shows the output of the fragments of logical operators programs.
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 - Exercises - Exercise 2
 * By Farshad Mirzaiee
 */

#include <stdio.h>

/*
(a)

int main(void)
{
    int i, j, k;

    i = 10;
    j = 5;

    printf("%d\n", (!i) < j);
    return 0;
}

    i = 10; j = 5; // explanation:  '!' has higher precedence than '<', so this is (!i) < j: !10 is 0, and 0 < 5 is 1(true) 
    printf("%d", !i < j);

    ((!i) < j)
    ((!10) < 5)
    (0 < 5)
    1
*/

/*

(b)

int main(void)
{
    int i, j, k;

    i = 2;
    j = 1;

    printf("%d\n", !!i + !j); 
    return 0;
}

    i = 2; j = 1; //Explanation: !!i normalizes 2 to 1, !j is 0 (j is nonzero), and 1 + 0 prints 1 
    printf("%d", !!i + !j);

    ((!(!i)) + (!j))
    ((!(!2)) + (!1))
    ((!(!2)) + 0)
    ((!0) + 0)
    (1 + 0)
    1

*/