/* Experiment 7: Arithmetic, relational, logical, assignment,
   increment/decrement and bitwise operators */
#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 0) && (b > 0) : %d\n", (a > 0) && (b > 0));
    printf("(a > 0) || (b < 0) : %d\n", (a > 0) || (b < 0));
    printf("!(a == b)          : %d\n", !(a == b));

    printf("\n--- Assignment Operators ---\n");
    int c = a;
    c += b;  printf("c += b -> %d\n", c);
    c -= 2;  printf("c -= 2 -> %d\n", c);
    c *= 3;  printf("c *= 3 -> %d\n", c);
    c /= 2;  printf("c /= 2 -> %d\n", c);
    c %= 7;  printf("c %%= 7 -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = a, y;
    y = x++;  printf("y = x++ : y = %d, x = %d\n", y, x);
    x = a;
    y = ++x;  printf("y = ++x : y = %d, x = %d\n", y, x);
    x = a;
    y = x--;  printf("y = x-- : y = %d, x = %d\n", y, x);
    x = a;
    y = --x;  printf("y = --x : y = %d, x = %d\n", y, x);

    printf("\n--- Bitwise Operators ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
