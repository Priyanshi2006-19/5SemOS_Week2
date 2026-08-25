#include <stdio.h>

int main()
{
    int priority[5];
    int i, firstProcess = 0;

    printf("Enter priority for 5 processes (1=High, 2=Medium, 3=Low):\n");

    for (i = 0; i < 5; i++)
    {
        printf("Priority of P%d: ", i + 1);

        if (scanf("%d", &priority[i]) != 1)
        {
            printf("Invalid number!\n");
            return 0;
        }

        if (priority[i] < 1 || priority[i] > 3)
        {
            printf("Invalid priority! Enter 1, 2, or 3.\n");
            return 0;
        }
    }

    for (i = 1; i < 5; i++)
    {
        if (priority[i] < priority[firstProcess])
        {
            firstProcess = i;
        }
    }

    printf("\nProcess P%d runs first.\n", firstProcess + 1);

    return 0;
}
