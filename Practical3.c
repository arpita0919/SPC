/* Experiment 3: Macros and preprocessor directives */
#include <stdio.h>

#define PI 3.14159                 /* object-like macro (constant) */
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x))      /* function-like macro */
#define AREA_CIRCLE(r) (PI * SQUARE(r))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main()
{
    int a = 7, b = 12;
    float r = 5.0;

    printf("College       : %s\n", COLLEGE);
    printf("Value of PI   : %.5f\n", PI);
    printf("Square of %d   : %d\n", a, SQUARE(a));
    printf("Area of circle (r = %.1f) : %.2f\n", r, AREA_CIRCLE(r));
    printf("Max of %d and %d : %d\n", a, b, MAX(a, b));

    /* printf("This line is inside a comment, so it is never executed\n"); */
    // printf("This single-line comment is also ignored by the compiler\n");
    printf("Lines written inside comments were not executed.\n");
    return 0;
}
