/* Experiment 18: (a) first 10 Fibonacci numbers
                  (b) sum of even numbers till N
                  (c) use of break, continue and goto in a loop */
#include <stdio.h>

int main()
{
    /* (a) First 10 Fibonacci numbers */
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    /* (b) Sum of even numbers till N */
    int N, sum = 0;
    printf("\n\n(b) Enter N: ");
    scanf("%d", &N);
    for (int i = 2; i <= N; i += 2)
        sum += i;
    printf("    Sum of even numbers from 1 to %d = %d\n", N, sum);

    /* (c) break, continue and goto */
    printf("\n(c) continue: skip multiples of 3 from 1 to 10: ");
    for (int i = 1; i <= 10; i++) {
        if (i % 3 == 0)
            continue;
        printf("%d ", i);
    }

    printf("\n    break: stop the loop when i reaches 6:      ");
    for (int i = 1; i <= 10; i++) {
        if (i == 6)
            break;
        printf("%d ", i);
    }

    printf("\n    goto: count 1 to 5 using a label:           ");
    int k = 1;
loop:
    printf("%d ", k);
    k++;
    if (k <= 5)
        goto loop;
    printf("\n");
    return 0;
}
