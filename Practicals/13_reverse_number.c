/* Experiment 13: Count the digits of a number and print its reverse. */
#include <stdio.h>

int main() {
    int num, remainder;
    int count = 0;
    long long reverse = 0;   /* long long so large numbers do not overflow */

    printf("Enter a number: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input!\n");
        return 1;
    }

    if (num == 0) {
        count = 1;
    } else {
        while (num != 0) {
            remainder = num % 10;
            reverse = reverse * 10 + remainder;
            count++;
            num /= 10;
        }
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %lld\n", reverse);
    return 0;
}
