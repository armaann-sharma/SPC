/* Experiment 23: Find all the duplicate elements in an array of integers. */
#include <stdio.h>

int main()
{
    int arr[50], n, i, j, found, count, flag = 0;

    printf("Enter the number of elements (1 to 50): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50)
    {
        printf("Invalid input! Enter a number between 1 and 50.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }
    }

    printf("\nDuplicate elements:\n");

    for (i = 0; i < n; i++)
    {
        /* skip a value that was already counted earlier in the array */
        found = 0;
        for (j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
            {
                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            count = 1;

            for (j = i + 1; j < n; j++)
            {
                if (arr[j] == arr[i])
                    count++;
            }

            if (count > 1)
            {
                printf("%d appears %d times\n", arr[i], count);
                flag = 1;
            }
        }
    }

    if (flag == 0)
        printf("No duplicates found\n");

    return 0;
}
