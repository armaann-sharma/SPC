/* Experiment 12: Check whether a number is an Armstrong number using for loops.
   An n-digit number is Armstrong if the sum of each digit raised to the
   power n equals the number itself. Example: 1634 = 1^4 + 6^4 + 3^4 + 4^4 */
#include <stdio.h>

int main() {
    int n, temp, digits = 0, remainder, i;
    long long sum = 0, power;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input! Please enter a non-negative integer.\n");
        return 1;
    }

    /* Step 1: count the digits */
    for (temp = n; temp > 0; temp /= 10) {
        digits++;
    }
    if (n == 0) {
        digits = 1;
    }

    /* Step 2: add each digit raised to the power of 'digits' */
    for (temp = n; temp > 0; temp /= 10) {
        remainder = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++) {
            power *= remainder;
        }
        sum += power;
    }

    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);

    return 0;
}
