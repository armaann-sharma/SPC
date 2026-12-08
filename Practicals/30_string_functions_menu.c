/* Experiment 30: Menu-driven string operations; perform length, copy,
   concatenation, comparison, and reverse using string library functions. */
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[100];
    int choice, result;

    do {
        printf("\nSTRING OPERATIONS MENU\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Copy (strcpy)\n");
        printf("3. String Concatenation (strcat)\n");
        printf("4. String Comparison (strcmp)\n");
        printf("5. String Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                printf("Length of the string = %zu\n", strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                scanf(" %[^\n]", str1);
                strcpy(temp, str1);
                printf("Copied string = %s\n", temp);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Both strings are equal.\n");
                else if (result < 0)
                    printf("First string is smaller than second string.\n");
                else
                    printf("First string is greater than second string.\n");
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                printf("Reversed string = %s\n", strrev(str1));
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please select between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}
