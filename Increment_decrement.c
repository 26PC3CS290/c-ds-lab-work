#include <stdio.h>

int main(void)
{
    int i = 10;

    printf("Initial value       : %d\n", i);
    printf("Post-increment (i++): %d\n", i++);
    printf("After i++           : %d\n", i);
    printf("Pre-increment (++i) : %d\n", ++i);
    printf("Post-decrement (i--): %d\n", i--);
    printf("After i--           : %d\n", i);
    printf("Pre-decrement (--i) : %d\n", --i);

    return 0;
}
