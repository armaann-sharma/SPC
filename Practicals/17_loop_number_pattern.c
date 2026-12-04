/* Experiment 17: Print the 6 x 6 number pattern:
   1 2 3 4 5 6 / 2 4 6 8 10 12 / ... / 6 12 18 24 30 36
   (each row i contains i*1, i*2, ... i*6) */
#include <stdio.h>

int main() {
    int i, j;

    // Outer loop for rows (1 to 6)
    for (i = 1; i <= 6; i++) {
        // Inner loop for columns (1 to 6)
        for (j = 1; j <= 6; j++) {
            printf("%4d", i * j);   // width 4 keeps the columns aligned
        }
        // Move to the next line after each row
        printf("\n");
    }

    return 0;
}
