#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    (a > b) ? printf("a is big\n") : printf("b is big or both are equal\n");

    return 0;
}
