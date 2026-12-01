#include <stdio.h>

int main(void)
{
    int units;
    float amount;

    printf("Enter number of units: ");
    scanf("%d", &units);

    if (units >= 0 && units <= 30)
        amount = units * 1.90f;
    else if (units <= 75 && units >= 31)
        amount = units * 3.00f;
    else if (units <= 125 && units >= 76)
        amount = units * 4.50f;
    else if (units <= 225 && units >= 126)
        amount = units * 6.00f;
    else if (units <= 400 && units >= 226)
        amount = units * 8.75f;
    else if (units >= 401)
        amount = units * 9.75f;
    else {
        printf("Invalid number of units.\n");
        return 0;
    }

    printf("Electricity bill amount: %.2f\n", amount);

    return 0;
}
