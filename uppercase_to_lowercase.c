#include <stdio.h>

int main(void)
{
    char upper;

    printf("Enter an uppercase alphabet: ");
    scanf(" %c", &upper);

    if (upper >= 'A' && upper <= 'Z') {
        printf("Lowercase alphabet: %c\n", upper + ('a' - 'A'));
    } else {
        printf("Please enter an uppercase alphabet.\n");
    }

    return 0;
}
