/* Experiment 10: Grade using if-else-if ladder and remarks using switch */
#include <stdio.h>

int main()
{
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 1;
    }
    else if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 40) grade = 'D';
    else                  grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'A':
            printf("Remark: Excellent! Outstanding performance.\n");
            break;
        case 'B':
            printf("Remark: Very Good! Keep it up.\n");
            break;
        case 'C':
            printf("Remark: Good, but there is room to improve.\n");
            break;
        case 'D':
            printf("Remark: Satisfactory. Work harder.\n");
            break;
        default:
            printf("Remark: Fail. Better luck next time.\n");
    }
    return 0;
}
