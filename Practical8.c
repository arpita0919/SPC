/* Experiment 8: Ternary operator (max of three) and type casting */
#include <stdio.h>

int main()
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    int total = 47, count = 5;
    printf("Without cast: %d / %d = %d\n", total, count, total / count);
    printf("With cast   : %d / %d = %.2f\n",
           total, count, (float)total / count);

    float f = 65.89f;
    printf("float %.2f -> int  : %d\n", f, (int)f);
    printf("float %.2f -> char : %c\n", f, (char)f);

    char ch = 'z';
    printf("char '%c' -> int    : %d\n", ch, (int)ch);
    printf("char '%c' -> float  : %.2f\n", ch, (float)ch);

    int n = 66;
    printf("int %d -> char      : %c\n", n, (char)n);
    printf("int %d -> float     : %.2f\n", n, (float)n);
    return 0;
}
