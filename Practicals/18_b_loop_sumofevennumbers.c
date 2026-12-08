/* Experiment 18 (b): Print the sum of even numbers from 1 till N. */
#include <stdio.h>

int main()
{
    int n, i;
    long long sum = 0;

    printf("Enter the value of N: ");
    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input! Please enter a positive integer.\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum += i;
        }
    }

    printf("Sum of even numbers till %d = %lld\n", n, sum);

    return 0;
}
