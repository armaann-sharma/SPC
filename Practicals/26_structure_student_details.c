/* Experiment 26: Structure for student details; store several students in an
   array of structures and display their information. */
#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct student s[10];
    int n, i;

    printf("Enter the number of students (1 to 10): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10)
    {
        printf("Invalid input! Enter a number between 1 and 10.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll number: ");
        if (scanf("%d", &s[i].roll) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }
        printf("Name (one word, max 19 characters): ");
        if (scanf("%19s", s[i].name) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }
        printf("Marks: ");
        if (scanf("%f", &s[i].marks) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }
    }

    printf("\nStudent Details\n");
    printf("%-8s %-19s %s\n", "Roll No", "Name", "Marks");

    for (i = 0; i < n; i++)
    {
        printf("%-8d %-19s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
