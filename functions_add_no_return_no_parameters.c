#include <stdio.h>

void add(void)
{
    int a, b;

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    printf("Addition of %d and %d is: %d\n", a, b, a + b);
}

int main(void)
{
    add();
    return 0;
}
