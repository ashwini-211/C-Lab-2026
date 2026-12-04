#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    if (units >= 0 && units <= 200)
    {
        bill = units * 0.50;
        printf("Electricity bill = Rs. %.2f", bill);
    }
    else
    {
        printf("Invalid or unspecified consumption slab");
    }

    return 0;
}