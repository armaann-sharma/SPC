/* Experiment 6: Data types, type modifiers, sizeof() and sample arithmetic. */
#include <stdio.h>

int main()
{
    int a = 10;
    short int s = 20;
    long int l = 1000;
    signed int si = -50;
    unsigned int ui = 50;
    float f = 5.5;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of signed int = %zu bytes\n", sizeof(si));
    printf("Size of unsigned int = %zu bytes\n", sizeof(ui));
    printf("Size of float = %zu bytes\n", sizeof(f));

    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + s);
    printf("Subtraction = %ld\n", l - a);
    printf("Multiplication = %.1f\n", a * f);
    printf("Division = %.2f\n", f / a);
    return 0;
}
