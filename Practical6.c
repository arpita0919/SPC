/* Experiment 6: Data types, type modifiers and sizeof() */
#include <stdio.h>

int main()
{
    printf("Data Type                Size (bytes)\n");
    printf("--------------------------------------\n");
    printf("char                     %zu\n", sizeof(char));
    printf("unsigned char            %zu\n", sizeof(unsigned char));
    printf("short int                %zu\n", sizeof(short int));
    printf("unsigned short int       %zu\n", sizeof(unsigned short int));
    printf("int                      %zu\n", sizeof(int));
    printf("unsigned int             %zu\n", sizeof(unsigned int));
    printf("long int                 %zu\n", sizeof(long int));
    printf("long long int            %zu\n", sizeof(long long int));
    printf("float                    %zu\n", sizeof(float));
    printf("double                   %zu\n", sizeof(double));
    printf("long double              %zu\n", sizeof(long double));

    int a = 17, b = 5;
    float x = 17.0f, y = 5.0f;
    unsigned int u = 4000000000u;
    short s = 32767;

    printf("\nSample arithmetic:\n");
    printf("int:   %d + %d = %d, %d / %d = %d, %d %% %d = %d\n",
           a, b, a + b, a, b, a / b, a, b, a % b);
    printf("float: %.1f / %.1f = %.3f\n", x, y, x / y);
    printf("unsigned int u = %u\n", u);
    printf("short s = %d, s + 1 stored in short = %d (overflow)\n",
           s, (short)(s + 1));
    return 0;
}
