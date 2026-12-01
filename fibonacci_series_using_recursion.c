#include <stdio.h>

int fibonacci(int n)
{
    if (n <= 1)
        return n;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void)
{
    int n;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n < 0 || n > 40) {
        printf("Please enter a number from 0 to 40.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
        printf("%d ", fibonacci(i));

    printf("\n");
    return 0;
}
