/* Experiment 16: Print star patterns
   (a) left-aligned right triangle  (b) right-aligned triangle */
#include <stdio.h>

int main()
{
    int n = 6, i, j;

    printf("Pattern (a):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
