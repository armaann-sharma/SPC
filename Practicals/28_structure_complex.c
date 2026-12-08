/* Experiment 28: Structure for complex numbers; read two complex numbers,
   add their real and imaginary parts, and display the sum. */
#include <stdio.h>
struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1, c2, sum;

    printf("Enter 1st complex number:\n");
    printf("Enter real part: ");
    scanf("%f", &c1.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c1.imag);

    printf("\nEnter 2nd complex number:\n");
    printf("Enter real part: ");
    scanf("%f", &c2.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    if (sum.imag >= 0)
        printf("\nSum = %.1f + %.1fi\n", sum.real, sum.imag);
    else
        printf("\nSum = %.1f - %.1fi\n", sum.real, -sum.imag);

    return 0;
}
