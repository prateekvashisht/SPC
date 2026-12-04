// Electricity Bill Using Slab Rates

#include <stdio.h>

int main()
{
    int units;
    int energyCharge, totalBill;

    scanf("%d", &units);

    if(units <= 100)
    {
        energyCharge = units * 5;
    }
    else if(units <= 200)
    {
        energyCharge = (100 * 5) + (units - 100) * 7;
    }
    else if(units <= 300)
    {
        energyCharge = (100 * 5) + (100 * 7) + (units - 200) * 10;
    }
    else
    {
        energyCharge = (100 * 5) + (100 * 7) + (100 * 10) + (units - 300) * 12;
    }

    totalBill = energyCharge + 50;

    printf("Energy Charge = Rs %d\n", energyCharge);
    printf("Total Bill = Rs %d", totalBill);

    return 0;
}
