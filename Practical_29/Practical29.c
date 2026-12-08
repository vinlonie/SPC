#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3];
};

int main(void) {
    struct Employee emp[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("ID  : ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Enter salaries for 3 months:\n");
        for (int j = 0; j < 3; j++) {
            printf("Month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n--- Employee Details ---\n");
    for (int i = 0; i < 5; i++) {
        float total = 0;
        printf("\nID: %d | Name: %s\n", emp[i].id, emp[i].name);
        printf("Salaries: ");
        for (int j = 0; j < 3; j++) {
            printf("%.2f ", emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        printf("| Total: %.2f\n", total);
    }

    return 0;
}