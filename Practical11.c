/* Experiment 11: Sum of first n natural numbers using while loop */
#include <stdio.h>

int main()
{
    int n, i = 1;
    long sum = 0;

    printf("Enter the value of n: ");
    if (scanf("%d", &n) != 1) {     /* letters etc. would leave n uninitialised */
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (n < 0) {                    /* natural numbers start at 1 */
        printf("n must be 0 or more.\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of first %d natural numbers = %ld\n", n, sum);
    return 0;
}
