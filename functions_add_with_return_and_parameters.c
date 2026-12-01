#include <stdio.h>

int add(int x, int y)
{
    return x + y;
}

int main(void)
{
    int a, b;

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    printf("Result is: %d\n", add(a, b));
    return 0;
}
