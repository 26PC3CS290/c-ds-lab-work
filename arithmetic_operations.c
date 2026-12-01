#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    printf("Addition       : %d\n", a + b);
    printf("Subtraction    : %d\n", a - b);
    printf("Multiplication : %d\n", a * b);

    if (b != 0) {
        printf("Division       : %d\n", a / b);
        printf("Modulus        : %d\n", a % b);
    } else {
        printf("Division and modulus are not possible when b is zero.\n");
    }

    return 0;
}
