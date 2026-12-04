/* Experiment 14: Generate the Fibonacci series up to n terms. */
#include <stdio.h>

int main() {
    int n, i;
    long long t1 = 0, t2 = 1, nextTerm;

    printf("Enter the number of terms (1 to 90): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 90) {
        printf("Invalid input! Enter a number between 1 and 90.\n");
        return 1;
    }

    printf("Fibonacci Series: ");

    for (i = 1; i <= n; ++i) {
        printf("%lld", t1);

        if (i < n) {
            printf(", ");
        }
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }

    printf("\n");
    return 0;
}
