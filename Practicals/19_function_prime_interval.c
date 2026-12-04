/* Experiment 19: Display the prime numbers between two limits using a function. */
#include <stdio.h>

int primeInterval(int low, int high);   /* prints the primes, returns how many */

int main()
{
    int low, high, count;

    printf("Enter the lower limit: ");
    if (scanf("%d", &low) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter the upper limit: ");
    if (scanf("%d", &high) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    if (low > high)
    {
        printf("Invalid range! Lower limit must not be greater than upper limit.\n");
        return 1;
    }

    printf("Prime numbers between %d and %d: ", low, high);
    count = primeInterval(low, high);

    if (count == 0)
        printf("None");
    printf("\n");

    return 0;
}

int primeInterval(int low, int high)
{
    int i, j, flag, count = 0;

    for (i = low; i <= high; i++)
    {
        if (i < 2)
            continue;           /* numbers below 2 are not prime */

        flag = 1;

        for (j = 2; j <= i / j; j++)    /* checking up to the square root is enough */
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
        {
            printf("%d ", i);
            count++;
        }
    }

    return count;
}
