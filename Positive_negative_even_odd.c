#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter your number: ");
    scanf("%d", &number);

    if (number == 0)
        printf("Number is zero.\n");
    else if (number < 0 && number % 2 == 0)
        printf("Number is negative and even.\n");
    else if (number < 0 && number % 2 != 0)
        printf("Number is negative and odd.\n");
    else if (number > 0 && number % 2 == 0)
        printf("Number is positive and even.\n");
    else
        printf("Number is positive and odd.\n");

    return 0;
}
