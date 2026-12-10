/*
 * These program fragments illustrate the short-circuit behavior of logical expressions.
 * K.N King's C Programming: A Modern Approach
 * Chapter 5 Exercises - Exercise 3
 * By Farshad Mirzaiee
 */

#include <stdio.h>


//(a)

int main(void)
{
    int i, j, k;

    i = 3;
    j = 4;
    k = 5;

    printf("%d\n", i < j || ++j < k);
    printf("%d %d %d\n", i, j, k);
    return 0;
}
/*
* i < j is 1, so || short-circuits: ++j < k is never evaluated and j stays 4. Prints "1" then "3 4 5" 
*
    i = 3; j = 4; k = 5;
    printf("%d ", i < j || ++j < k);
    printf("%d %d %d", i, j, k);

    i < j || (++j) < k
    (i < j) || ((++j) < k) 
    ((i < j) || ((++j) < k))
    
    3 < 4 || (j = 4 + 1) < 5
    (3 < 4) || (5 < 5)
    1 || 0
    1
*/
 
//(b)

int main(void)
{
    int i, j, k;

    i = 7;
    j = 8;
    k = 9;

    printf("%d\n", i - 7 && j++ < k);
    printf("%d %d %d\n", i, j, k);

    return 0;
}
/*
* i - 7 is 0, so && short-circuits: j++ < k is never evaluated and j stays 8. Prints "0" then "7 8 9"
*

    i = 7; j = 8; k = 9;
    printf("%d ", i - 7 && j++ < k);
    printf("%d %d %d", i, j, k);

    i - 7 && (j++) < k
    (i - 7) && (j++) < k
    (i - 7) && ((j++) < k)
    ((i - 7) && ((j++) < k))

    7 - 7 && (j++) < 9
    (7 - 7) && 8 < 9
    0 && (8 < 9)
    0 && 1
    0
*/

//(c)

int main(void)
{
    int i, j, k;

    i = 7;
    j = 8;
    k = 9;

    printf("%d\n", (i = j) || (j = k));
    printf("%d %d %d\n", i, j, k);
    return 0;
}
/*
* (i = j) assigns 8 to i and is true (nonzero), so || short-circuits: (j = k) never runs. Prints "1" then "8 8 9"
*

    i = 7; j = 8; k = 9;
    printf("%d ", (i = j) || (j - k));
    printf("%d %d %d", i, j, k);

    (i = j) || (j - k)
    8 || (8 - 9)
    8 || -1
    1
*/


//(d)

int main(void)
{
    int i, j, k;

    i = 1;
    j = 1;
    k = 1;

    printf("%d\n", ++i || (++j && ++k));
    printf("%d %d %d\n", i, j, k);

    return 0;
}
/*
* ++i makes i 2 (true), so || short-circuits: (++j && ++k) is never evaluated. Prints "1" then "2 1 1"
*
    i = 1; j = 1; k = 1;
    printf("%d ", ++i || ++j && ++k);
    printf("%d %d %d", i, j, k);

    (++i) || (++j) && (++k)
    (++i) || ((++j) && (++k))
    ((++i) || ((++j) && (++k)))

    ((++i) || ((++j) && (k = 1 + 1)))
    ((++i) || ((j = 1 + 1) && 2))
    ((i = i + 1) || (2 && 2))
    (2 || 1)
    1
*/