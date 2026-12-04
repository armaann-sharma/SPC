/* Experiment 21: Storage classes - auto, register, extern and static variables. */
#include <stdio.h>

void counter(void);

int main(void)
{
    auto int a = 10;        /* auto: default for local variables, lives only inside main() */
    register int i;         /* register: hint to keep the variable in a CPU register */
    extern int total;       /* extern: refers to the global 'total' defined below main() */

    printf("auto variable a = %d\n", a);

    printf("register variable i in loop: ");
    for (i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }

    printf("\nextern variable total = %d\n", total);

    printf("\nCalling counter() 3 times\n");
    counter();
    counter();
    counter();

    return 0;
}

int total = 100;            /* definition of the global variable */

void counter(void)
{
    auto int x = 0;         /* created again (reset to 0) on every call */
    static int y = 0;       /* created once; keeps its value between calls */

    x++;
    y++;

    printf("auto x = %d, static y = %d\n", x, y);
}
