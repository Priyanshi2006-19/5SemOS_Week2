#include <stdio.h>

int main()
{
    int n;
    float totalTime, throughput;

    printf("Enter number of processes: ");

    if (scanf("%d", &n) != 1)
    {
        printf("Invalid number!\n");
        return 0;
    }

    if (n <= 0)
    {
        printf("Number of processes must be greater than 0.\n");
        return 0;
    }

    printf("Enter total time: ");

    if (scanf("%f", &totalTime) != 1)
    {
        printf("Invalid number!\n");
        return 0;
    }

    if (totalTime <= 0)
    {
        printf("Total time must be greater than 0.\n");
        return 0;
    }

    throughput = n / totalTime;

    printf("Throughput = %.2f processes/unit time\n", throughput);

    return 0;
}
