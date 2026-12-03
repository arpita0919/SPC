/* Experiment 12: Check Armstrong number using for loop */
#include <stdio.h>

int main()
{
    int num, temp, digits = 0, rem;
    long sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)      /* count digits */
        digits++;

    for (temp = num; temp != 0; temp /= 10) {    /* sum of digit^digits */
        rem = temp % 10;
        power = 1;
        for (int i = 1; i <= digits; i++)
            power *= rem;
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
