/*
 * Prompts user for radius of a sphere, then calculates the volume.
 * K.N King's C Programming: A Modern Approachd
 * Chapter 2 Programming Projects - Project 2 & 3
 * By Farshad Mirzaiee
 */

#include <stdio.h>

int main(void)
{
    const float PI = 3.1415f;
    float radius, volume;

    printf("Enter the radius: ");
    scanf("%f", &radius);

    volume = 4.0f / 3.0f * PI * radius * radius * radius;

    printf("The Volume of Sphere is: %.1f\n", volume);
    return 0;
    
}