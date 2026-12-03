#include <stdio.h>

#define MAX_SCORE 100
int globalCount = 10;

int main(void) {
    const float PI = 3.14f;
    int student_age = 20;
    float averageMarks = 88.5f;
    char gradeLetter = 'A';

    printf("--- Outer Scope ---\n");
    printf("Global Count : %d\n", globalCount);
    printf("Max Score    : %d\n", MAX_SCORE);
    printf("PI           : %.2f\n", PI);
    printf("Student Age  : %d\n", student_age);
    printf("Average      : %.1f\n", averageMarks);
    printf("Grade        : %c\n", gradeLetter);

    {
        int student_age = 25;
        int localBonus = 5;
        printf("\n--- Inner Block Scope ---\n");
        printf("Inner Age    : %d\n", student_age);
        printf("Local Bonus  : %d\n", localBonus);
        printf("Global Count : %d\n", globalCount);
    }

    printf("\n--- Back to Outer Scope ---\n");
    printf("Student Age  : %d\n", student_age);

    return 0;
}