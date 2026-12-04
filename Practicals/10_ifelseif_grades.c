/* Experiment 10: Grade from marks using an if-else-if ladder,
   and grade remarks using a switch-case. */
#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter the student's marks (0-100): ");
    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 1;
    }

    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Calculated Grade: %c\n", grade);

    switch (grade) {
        case 'A':
            printf("Remark: Excellent!\n");
            break;
        case 'B':
            printf("Remark: Very Good!\n");
            break;
        case 'C':
            printf("Remark: Good.\n");
            break;
        case 'D':
            printf("Remark: Fair.\n");
            break;
        case 'F':
            printf("Remark: Fail. Better luck next time.\n");
            break;
        default:
            printf("Remark: Invalid grade.\n");
    }

    return 0;
}
