#include <stdio.h>

int main(void) {
    int num, count = 0, reverse = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num == 0) {
        count = 1;
    }

    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num /= 10;
        count++;
    }

    printf("Total digits   : %d\n", count);
    printf("Reversed number: %d\n", reverse);

    return 0;
}