#include <stdio.h>
#define TAX_RATE 5.0f

int main(void)
{
    float tax, amount, total;

    printf("Enter an amount: ");
    scanf("%f", &amount);

    tax = amount * TAX_RATE / 100.0f;
    total = amount + tax;

    printf("Tax rate is: %.0f%%\n", TAX_RATE);
    printf("The tax is: %.2f\n", tax);
    printf("With tax added: %.2f\n", total);
    return 0;
}
