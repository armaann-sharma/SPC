/* Experiment 29: Structure for employee details; store five employees and
   their 3-month sales in an array of structures and display the records. */
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float sales[3];
};

int main() {
    struct Employee emp[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Enter details for Employee %d:\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Name: ");
        scanf(" %[^\n]", emp[i].name);

        printf("Enter sales for 3 months:\n");
        for (j = 0; j < 3; j++) {
            printf("  Month %d: ", j + 1);
            scanf("%f", &emp[i].sales[j]);
        }
        printf("\n");
    }

    printf(" \n");
    printf("Employee Details:\n");
    printf(" \n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s\n", emp[i].id, emp[i].name);
        printf("3 Months Sales: ");
        for (j = 0; j < 3; j++) {
            printf("%.2f  ", emp[i].sales[j]);
        }
        printf("\n\n");
    }

    return 0;
}
