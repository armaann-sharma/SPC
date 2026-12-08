/* Experiment 11: Sum of the first n natural numbers using a while loop. */
#include <stdio.h>

int main() {
    int n, i = 1;
    long long sum = 0;

    printf("Enter a positive integer (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a valid positive integer greater than 0.\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("The sum of the first %d natural numbers is: %lld\n", n, sum);

    return 0;
}
