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
*
* '!' has higher precedence than '<', so this is (!i) < j: !10 is 0, and 0 < 5 is 1(true) 
*
    i = 10; j = 5; 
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
*
* Explanation: !!i normalizes 2 to 1, !j is 0 (j is nonzero), and 1 + 0 prints 1
*
    i = 2; j = 1; 
    printf("%d", !!i + !j);

    ((!(!i)) + (!j))
    ((!(!2)) + (!1))
    ((!(!2)) + 0)
    ((!0) + 0)
    (1 + 0)
    1

*/

/*
(c)

int main(void)
{
    int i, j, k;

    i = 5;
    j = 0;
    k = -5;

    printf("%d\n", i && j || k);
    return 0;
}
*
* (i && j) is 0 since j is 0; then 0 || k is 1 because k (-5) is nonzero, so it prints 1 
*
    i = 5; j = 0; k = -5;
    printf("%d", i && j || k);

    ((i && j) || k)
    ((5 && 0) || -5)
    (0 || -5)
    1

*/
/*

(d)

int main(void)
{
    int i, j, k;

    i = 1;
    j = 2;
    k = 3;

    printf("%d\n", i < j || k);
    return 0;
}

*
*  '<' binds tighter than '||', so (1 < 2) is 1; 1 || k is 1 (k is never even checked), so it prints 1 
*
    i = 1; j = 2; k = 3;
    printf("%d", i < j || k);
    
    ((i < j) || k)
    ((1 < 3) || 3)
    (1 || 3)
    1

*/