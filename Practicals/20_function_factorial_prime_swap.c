/* Experiment 20: User-defined functions for
   (i) factorial  (ii) checking a prime number  (iii) swapping two numbers. */
#include <stdio.h>

unsigned long long factorial(int n);
int isPrime(int n);
void swap(int *a, int *b);      /* pointers are needed to change the caller's variables */

int main()
{
    int n, num, a, b;

    printf("Enter a number to find its factorial (0 to 20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20)
    {
        printf("Invalid input! Enter a number between 0 and 20.\n");
        return 1;
    }
    printf("Factorial of %d = %llu\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    if (scanf("%d", &num) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    if (isPrime(num) == 1)
        printf("%d is a prime number\n", num);
    else
        printf("%d is not a prime number\n", num);

    printf("\nEnter two numbers to swap: ");
    if (scanf("%d %d", &a, &b) != 2)
    {
        printf("Invalid input!\n");
        return 1;
    }
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}

unsigned long long factorial(int n)
{
    int i;
    unsigned long long fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int isPrime(int n)
{
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
