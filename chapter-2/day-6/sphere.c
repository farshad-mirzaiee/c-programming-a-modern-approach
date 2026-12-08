#include <stdio.h>
#define PI 3.14159f


int main(void)
{
    float r, v;

    printf("Insert the radius of sphere: ");
    scanf("%f", &r);

    v = 4.0f / 3.0f * PI * r * r * r;
    printf("The volume of sphere is: %.2f\n", v);
    return 0;   
}