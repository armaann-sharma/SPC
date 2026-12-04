/* Experiment 16 (a): Left-aligned right-angled triangle of stars.
   *
   **
   ***   ... up to 6 rows */
#include <stdio.h>

int main() {
    int rows = 6;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
