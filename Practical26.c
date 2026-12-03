#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main(void) {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);
        printf("Name       : ");
        scanf(" %49[^\n]", s[i].name);
        printf("Marks      : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Records ---\n");
    for (int i = 0; i < n; i++) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}