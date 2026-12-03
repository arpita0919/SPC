/* Experiment 4: Input name, age and marks in three subjects; print formatted */
#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, percent;

    printf("Enter your name: ");
    scanf("%49[^\n]", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percent = total / 3;

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("%-12s : %s\n", "Name", name);
    printf("%-12s : %d years\n", "Age", age);
    printf("%-12s : %6.2f\n", "Subject 1", m1);
    printf("%-12s : %6.2f\n", "Subject 2", m2);
    printf("%-12s : %6.2f\n", "Subject 3", m3);
    printf("-------------------------------------\n");
    printf("%-12s : %6.2f / 300\n", "Total", total);
    printf("%-12s : %6.2f %%\n", "Percentage", percent);
    printf("=====================================\n");
    return 0;
}
