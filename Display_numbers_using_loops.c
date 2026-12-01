#include <stdio.h>

int main(void)
{
    int n, choice, i;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Choose a loop:\n");
    printf("1. for loop\n");
    printf("2. while loop\n");
    printf("3. do-while loop\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            for (i = 1; i <= n; i++)
                printf("%d ", i);
            break;

        case 2:
            i = 1;
            while (i <= n) {
                printf("%d ", i);
                i++;
            }
            break;

        case 3:
            if (n >= 1) {
                i = 1;
                do {
                    printf("%d ", i);
                    i++;
                } while (i <= n);
            }
            break;

        default:
            printf("Invalid choice.");
    }

    printf("\n");
    return 0;
}
