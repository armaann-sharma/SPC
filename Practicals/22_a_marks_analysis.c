/* Experiment 22 (a): Store marks of students in an array; find total, average,
   highest and lowest marks. */
#include <stdio.h>

int main()
{
    int marks[50], n, i, total = 0, highest, lowest;
    float average;

    printf("Enter the number of students (1 to 50): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50)
    {
        printf("Invalid input! Enter a number between 1 and 50.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        if (scanf("%d", &marks[i]) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }
        total += marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal marks = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    return 0;
}
