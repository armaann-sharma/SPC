/* Experiment 4: Take name, age and marks in three subjects; print the details. */
#include <stdio.h>

int main()
{
    char name[20];
    int age;
    float marks1, marks2, marks3;

    printf("Enter name (one word), age, marks1, marks2, marks3: ");
    if (scanf("%19s %d %f %f %f", name, &age, &marks1, &marks2, &marks3) != 5) {
        printf("Invalid input!\n");
        return 1;
    }

    printf("\n--- Student Details ---\n");
    printf("Name   = %s\n", name);
    printf("Age    = %d\n", age);
    printf("Marks1 = %.2f\n", marks1);
    printf("Marks2 = %.2f\n", marks2);
    printf("Marks3 = %.2f\n", marks3);
    return 0;
}
