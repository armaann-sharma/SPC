/* Experiment 24: Multiply two matrices using multi-dimensional arrays (max 10 x 10). */
#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns of first matrix (1 to 10): ");
    if (scanf("%d %d", &r1, &c1) != 2 || r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10)
    {
        printf("Invalid size! Rows and columns must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter rows and columns of second matrix (1 to 10): ");
    if (scanf("%d %d", &r2, &c2) != 2 || r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10)
    {
        printf("Invalid size! Rows and columns must be between 1 and 10.\n");
        return 1;
    }

    /* columns of the first matrix must equal rows of the second matrix */
    if (c1 != r2)
    {
        printf("Matrix multiplication is not possible\n");
        return 1;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            if (scanf("%d", &a[i][j]) != 1)
            {
                printf("Invalid input!\n");
                return 1;
            }
        }
    }

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            if (scanf("%d", &b[i][j]) != 1)
            {
                printf("Invalid input!\n");
                return 1;
            }
        }
    }

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            c[i][j] = 0;
            for (k = 0; k < c1; k++)
            {
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
            }
        }
    }

    printf("\nProduct of the matrices:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d\t", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
