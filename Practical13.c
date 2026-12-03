/* Experiment 13: Count digits of a number and print its reverse */
#include <stdio.h>

int main()
{
    long num, temp, reverse = 0;
    int count = 0;

    printf("Enter a number: ");
    scanf("%ld", &num);

    temp = (num < 0) ? -num : num;
    if (temp == 0) count = 1;
    while (temp != 0) {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
        count++;
    }
    if (num < 0) reverse = -reverse;

    printf("Number of digits = %d\n", count);
    printf("Reverse of %ld = %ld\n", num, reverse);
    return 0;
}
