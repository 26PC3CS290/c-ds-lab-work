#include <stdio.h>

int main(void)
{
    int n, i, count = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 0;
    }

    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            count++;
            printf("%d is a factor of %d\n", i, n);
        }
    }

    printf("The number of factors of %d is %d\n", n, count);

    if (count == 2)
        printf("%d is a prime number.\n", n);
    else
        printf("%d is not a prime number.\n", n);

    return 0;
}
