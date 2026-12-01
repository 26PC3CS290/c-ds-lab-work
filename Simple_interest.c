#include <stdio.h>

int main(void)
{
    float principal, rate, time, simple_interest;

    printf("Enter principal, rate and time: ");
    scanf("%f %f %f", &principal, &rate, &time);

    simple_interest = (principal * rate * time) / 100.0f;

    printf("Simple interest: %.2f\n", simple_interest);

    return 0;
}
