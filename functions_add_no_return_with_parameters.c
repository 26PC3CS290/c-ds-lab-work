#include <stdio.h>

void add(int x, int y)
{
    printf("Addition of %d and %d is: %d\n", x, y, x + y);
}

int main(void)
{
    int a, b;

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    add(a, b);
    return 0;
}
