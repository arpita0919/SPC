/* Experiment 9: Evaluate equations
   (i) V = u + at   (ii) S = ut + 1/2 at^2
   (iii) T = 2a + sqrt(b) + 9c   (iv) H = sqrt(b^2 + p^2) */
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float a2, b, c, p, T, H;

    printf("Enter initial velocity u, acceleration a and time t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = u + at          = %.2f\n", V);
    printf("(ii) S = ut + 1/2 at^2   = %.2f\n", S);

    printf("\nEnter a, b, c for T: ");
    scanf("%f %f %f", &a2, &b, &c);
    T = 2 * a2 + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("\nEnter b and p for H: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv) H = sqrt(b^2 + p^2) = %.2f\n", H);
    return 0;
}
