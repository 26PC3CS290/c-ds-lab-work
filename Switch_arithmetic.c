#include <stdio.h>

int main(void)
{
    int a, b, choice;

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Addition value is: %d\n", a + b);
            break;
        case 2:
            printf("Subtraction value is: %d\n", a - b);
            break;
        case 3:
            printf("Multiplication value is: %d\n", a * b);
            break;
        case 4:
            if (b != 0)
                printf("Division value is: %d\n", a / b);
            else
                printf("Division by zero is not possible.\n");
            break;
        case 5:
            if (b != 0)
                printf("Modulus value is: %d\n", a % b);
            else
                printf("Modulus by zero is not possible.\n");
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
