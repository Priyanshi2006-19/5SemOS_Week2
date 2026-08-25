#include <stdio.h>

int main()
{
    int n, i;
    char process[20][20];

    printf("Enter number of processes: ");

    if (scanf("%d", &n) != 1)
    {
        printf("Invalid number!\n");
    }

    if (n <= 0 || n > 20)
    {
        printf("Invalid number of processes!\n");
    }

    printf("Enter process names in ready queue order:\n");

    for (i = 0; i < n; i++)
    {
        printf("Process %d: ", i + 1);
        scanf("%19s", process[i]);
    }

    printf("\nReady Queue / Execution Order:\n");

    for (i = 0; i < n; i++)
    {
        printf("%s", process[i]);

        if (i < n - 1)
        {
            printf(" -> ");
        }
    }

    printf("\n");

    return 0;
}
