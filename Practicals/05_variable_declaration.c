/* Experiment 5: Variables of different types (int, float, char) and constants. */
#include <stdio.h>

int main()
{
    int marks = 90;
    float fee = 500.955;
    char Grade = 'A';
    const int daysInWeek = 7;

    printf("Marks = %d\n", marks);
    printf("Fees = %.2f\n", fee);
    printf("Grade = %c\n", Grade);
    printf("Days in week = %d\n", daysInWeek);
    return 0;
}
