/* Experiment 12: Check Armstrong number using for loop */
#include <stdio.h>

int main()
{
    int num, temp, digits = 0, rem;
    long sum = 0, power;

    printf("Enter a number: ");
    if (scanf("%d", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (num < 0) {   /* a negative number's digits are negative, so -153 used to pass */
        printf("%d is not an Armstrong number (Armstrong numbers are non-negative).\n", num);
        return 0;
    }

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
