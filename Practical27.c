#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main(void) {
    struct Distance d1, d2, result;

    printf("Enter 1st distance\n");
    printf("Feet  : ");
    scanf("%d", &d1.feet);
    printf("Inches: ");
    scanf("%f", &d1.inches);

    printf("\nEnter 2nd distance\n");
    printf("Feet  : ");
    scanf("%d", &d2.feet);
    printf("Inches: ");
    scanf("%f", &d2.inches);

    result.feet = d1.feet + d2.feet;
    result.inches = d1.inches + d2.inches;

    while (result.inches >= 12.0) {
        result.inches -= 12.0;
        result.feet++;
    }

    printf("\nSum of distances = %d'-%.1f\"\n", result.feet, result.inches);

    return 0;
}