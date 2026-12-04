/* Experiment 9: Evaluate the equations
   (i) V = u + at   (ii) S = ut + 1/2at^2
   (iii) T = 2a + sqrt(b) + 9c   (iv) H = sqrt(b^2 + p)
   Compile with: gcc 09_equations.c -o 09_equations -lm */
#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a, t: ");
    if (scanf("%f %f %f", &u, &a, &t) != 3) {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter b, c, p: ");
    if (scanf("%f %f %f", &b, &c, &p) != 3) {
        printf("Invalid input!\n");
        return 1;
    }

    if (b < 0 || (b * b) + p < 0) {
        printf("Error: b must be >= 0 and b*b + p must be >= 0 for square roots.\n");
        return 1;
    }

    V = u + (a * t);
    S = (u * t) + (0.5f * a * t * t);
    T = (2 * a) + sqrt(b) + (9 * c);
    H = sqrt((b * b) + p);

    printf("\n--- Results ---\n");
    printf("(i)   V = %.2f\n", V);
    printf("(ii)  S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv)  H = %.2f\n", H);

    return 0;
}
