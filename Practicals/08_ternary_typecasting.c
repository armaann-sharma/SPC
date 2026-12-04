/* Experiment 8: Maximum of three numbers using the ternary operator,
   and type casting between int, float and char. */
#include <stdio.h>

int main() {
    int a, b, c, max;
    int i = 7, j = 2;
    float f = 65.75f;
    char ch = 'A';

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input!\n");
        return 1;
    }

    /* Ternary operator: (condition) ? value_if_true : value_if_false */
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is: %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    printf("Without cast: %d / %d = %d\n", i, j, i / j);
    printf("With cast   : (float)%d / %d = %.2f\n", i, j, (float)i / j);
    printf("float to int: (int)%.2f = %d\n", f, (int)f);
    printf("char to int : '%c' = %d\n", ch, (int)ch);
    printf("int to char : (char)%d = '%c'\n", 66, (char)66);
    return 0;
}
