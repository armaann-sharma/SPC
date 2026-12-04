/* Experiment 15 (ii): Check whether a number is positive, negative or zero
   using a switch-case. */
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input!\n");
        return 1;
    }

    /* (num > 0) - (num < 0) gives:  1 for positive, -1 for negative, 0 for zero */
    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is positive.\n", num);
            break;
        case -1:
            printf("%d is negative.\n", num);
            break;
        case 0:
            printf("The number is zero.\n");
            break;
    }

    return 0;
}
