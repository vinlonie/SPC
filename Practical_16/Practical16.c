#include <stdio.h>

int main(void) {
    int rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("\n(a) Left-Aligned Right Triangle:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n(b) Right-Aligned Right Triangle:\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}