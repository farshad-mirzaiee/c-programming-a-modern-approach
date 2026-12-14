/*
 * Prompts the user for number of the shares, and price per share. Calculates the broker fee, and rival broker fee.
 * K.N King's C Programming: A Modern Approach.
 * Chapter 5 Programming Projects - Project 3
 * By Farshad Mirzaiee
 */
/*
Transaction size    Commission rate for broker.
Under $2,500        $30 + 1.7%
$2,500–$6,250       $56 + 0.66%
$6,250–$20,000      $76 + 0.34%
$20,000–$50,000     $100 + 0.22%
$50,000–$500,000    $155 + 0.11%
Over $500,000       $255 + 0.09%
*/

/*Rival broker: $33 + $0.03/share under 2000 shares, $33 + $0.02/share for 2000 or more */
#include <stdio.h>

int main(void)
{
    float price, broker_commission, 
        value, rival_commission;
    int share;

    printf("Enter the number of shares: ");
    scanf("%d", &share);

    printf("Enter the price per share: ");
    scanf("%f", &price);

    value = share * price;

    /*Calculating rival broker's comission */
    if (share < 2000)
        rival_commission = 33.00f + (share * 0.03f);
    else
        rival_commission = 33.00f + (share * 0.02f);

    /*Calculating broker's comission */

    if (value < 2500.00f)
        broker_commission = 30.00f + 0.017f * value;
    else if (value < 6250.00f)
        broker_commission = 56.00f + 0.0066f * value;
    else if (value < 20000.00f)
        broker_commission = 76.00f + 0.0034f * value;
    else if (value < 50000.00f)
        broker_commission = 100.00f + 0.0022f * value;
    else if (value < 500000.00f)
        broker_commission = 155.00f + 0.0011f * value;
    else 
        broker_commission = 255.00f + 0.0009f * value;
    
    if (broker_commission < 39.00f)
        broker_commission = 39.00f;

    printf("Broker's comission: %.2f\nRival broker's comission: %.2f\n", broker_commission, rival_commission);
    return 0;
}