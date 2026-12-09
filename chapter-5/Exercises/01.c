/* 
 * The following program fragments illustrate the relational and equality operators.
 * K.N King's C Programming: A Modern Approach
 * Exercises - Chapter 5 - Exercise 1
 * By Farshad Mirzaiee
 */

#include <stdio.h>

/* a) prints 1; 

int main (void) 
{
    int i, j, k;

    i = 2;
    j = 3;
    k = i * j == 6;

    printf("%d\n", k);
    return 0;
}

(a) i = 2; j = 3;   // Explanation
k = i * j == 6;

printf("%d", k);

k = ((i * j) == 6)
k = (6 == 6)
k = 1
1

*/
/* b) Prints 1:

int main(void)
{
    int i, j, k;

    i = 5;
    j = 10;
    k = 1;

    printf("%d\n", (k > i) < j);    
    return 0;
}

(b) i = 5; j = 10; k = 1; // Expalanation

printf("%d", k > i < j);

(k > i) < j
0 < 10
1

*/

/* c) 


int main(void)
{
    int i, j, k;

    i = 3;
    j = 2;
    k = 1;

    printf("%d\n", i < j == j < k);
    return 0;
}

(c) i = 3; j = 2; k = 1; //Expalanation

printf("%d", i < j == j < k);

(i < j) == (j < k)
(3 < 2) == (2 < 1)
0 == 0
1

*/
/* d) 
int main(void)
{
    int i, j, k;

    i = 3;
    j = 4;
    k = 5;

    printf("%d", i % j + i < k);
    return 0;
}

(d) i = 3; j = 4; k = 5;  // Explanation

printf("%d", i % j + i < k);

((i % j) + i) < k
(3 + 3) < 5
6 < 5
0 
*/