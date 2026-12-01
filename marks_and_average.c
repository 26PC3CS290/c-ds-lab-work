#include <stdio.h>

int main(void)
{
    int m1, m2, m3, total;
    float average;

    printf("Enter marks of three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0f;

    printf("Total marks   : %d\n", total);
    printf("Average marks : %.2f\n", average);

    return 0;
}
