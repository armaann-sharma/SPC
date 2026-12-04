/* Experiment 7: Arithmetic, relational, logical, assignment,
   increment/decrement and bitwise operators. */
#include <stdio.h>

int main() {
    int a = 12;
    int b = 5;
    int result;
    int x = 10;

    printf(" 1. ARITHMETIC OPERATIONS \n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulo: %d\n\n", a % b);

    printf(" 2. RELATIONAL OPERATIONS \n");
    printf("Greater than: %d\n", a > b);
    printf("Less than: %d\n", a < b);
    printf("Equal to: %d\n\n", a == b);

    printf(" 3. LOGICAL OPERATIONS \n");
    printf("Logical AND: %d\n", (a > 10) && (b < 10));
    printf("Logical OR: %d\n", (a < 10) || (b < 10));
    printf("Logical NOT: %d\n\n", !(a > b));

    printf(" 4. ASSIGNMENT OPERATIONS \n");
    result = a;
    printf("Assignment (=): %d\n", result);
    result += b;
    printf("Compound Assignment (+=): %d\n\n", result);

    printf(" 5. INCREMENT / DECREMENT \n");
    printf("Postfix (x++): %d\n", x++);
    printf("Current x: %d\n", x);
    printf("Prefix (++x): %d\n\n", ++x);

    printf(" 6. BITWISE OPERATIONS \n");
    printf("Bitwise AND: %d\n", a & b);
    printf("Bitwise OR: %d\n", a | b);
    printf("Bitwise XOR: %d\n", a ^ b);
    printf("Left Shift: %d\n", b << 1);

    return 0;
}
