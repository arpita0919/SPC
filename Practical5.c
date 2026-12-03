/* Experiment 5: Variables of different types, constants, naming and scope */
#include <stdio.h>

int globalCount = 100;          /* global variable: visible in whole file */
const float RATE = 7.5f;        /* constant: value cannot be changed      */

void showScope()
{
    int localVar = 5;           /* local to this function only */
    printf("Inside showScope(): localVar = %d, globalCount = %d\n",
           localVar, globalCount);
}

int main()
{
    int rollNo = 919;                 /* valid name: letters only         */
    float cgpa = 8.75f;               /* camelCase naming convention      */
    char grade = 'A';
    double piValue = 3.141592653589;
    int _count = 3;                   /* names may start with underscore  */
    const int MAX_MARKS = 100;

    printf("int rollNo        = %d\n", rollNo);
    printf("float cgpa        = %.2f\n", cgpa);
    printf("char grade        = %c\n", grade);
    printf("double piValue    = %.12lf\n", piValue);
    printf("int _count        = %d\n", _count);
    printf("const MAX_MARKS   = %d\n", MAX_MARKS);
    printf("const RATE        = %.1f\n", RATE);

    {   /* inner block scope */
        int rollNo = 50;   /* shadows outer rollNo inside this block */
        printf("Inner block rollNo = %d\n", rollNo);
    }
    printf("Outer block rollNo = %d\n", rollNo);
    showScope();
    return 0;
}
