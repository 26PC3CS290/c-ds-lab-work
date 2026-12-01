#include <stdio.h>

int main(void)
{
    int x;
    char a;
    float b;

    printf("Enter an integer, a character and a float value: ");
    scanf("%d %c %f", &x, &a, &b);

    printf("Integer value   : %d\n", x);
    printf("Character value : %c\n", a);
    printf("Float value     : %f\n", b);

    return 0;
}
