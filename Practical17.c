/* Experiment 17: Print the multiplication pattern
   1 2 3 4 5 6
   2 4 6 8 10 12 ... up to 6 rows */
#include <stdio.h>

int main()
{
    int n = 6;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            printf("%-4d", i * j);
        printf("\n");
    }
    return 0;
}
