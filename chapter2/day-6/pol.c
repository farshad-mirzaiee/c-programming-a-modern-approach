#include <stdio.h>

int main(void)
{
    int x, p;

    printf("Enter a value for x: ");
    scanf("%d", &x);

    p =  ((((3 * x + 2) * x - 5) * x - 1) * x + 7) * x - 6;

    printf("%d\n", p);
    return 0;
}