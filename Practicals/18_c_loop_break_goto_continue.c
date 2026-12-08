/* Experiment 18 (c): Use of break, continue and goto in a loop. */
#include <stdio.h>

int main()
{
    int i;

    /* continue skips the rest of the current iteration; break exits the loop */
    printf("Using continue and break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;   /* skip 3 */
        if (i == 8)
            break;      /* stop the loop at 8 */
        printf("%d ", i);
    }

    /* goto jumps to a labelled statement; here it forms a loop */
    printf("\nUsing goto: ");
    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    printf("\n");

    return 0;
}
