#include <stdio.h>

int add(void)
{
    int a, b;

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    return a + b;
}

int main(void)
{
    printf("Result is: %d\n", add());
    return 0;
}
