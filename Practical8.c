#include <stdio.h>

int main(void) {
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number: %d\n", max);

    printf("\n--- Type Casting ---\n");
    int num = 66;
    float decimal = 9.75f;
    char letter = 'A';

    printf("int to float : %.2f\n", (float)num);
    printf("int to char  : %c\n", (char)num);
    printf("float to int : %d\n", (int)decimal);
    printf("char to int  : %d\n", (int)letter);
    printf("char to float: %.2f\n", (float)letter);

    return 0;
}