/* Experiment 11: Sum of first n natural numbers using while loop */
#include <stdio.h>

int main()
{
    int n, i = 1;
    long sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of first %d natural numbers = %ld\n", n, sum);
    return 0;
}
